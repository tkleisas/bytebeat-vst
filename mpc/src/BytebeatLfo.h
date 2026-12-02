// BytebeatLfo.h - small control-rate LFO shared by the MPC and VST3 shells.
//
// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 2026 bokontep

#ifndef BYTEBEAT_LFO_H
#define BYTEBEAT_LFO_H

#include <algorithm>
#include <cmath>
#include <cstdint>

namespace bytebeat
{

enum LfoShape : int
{
    kLfoSine = 0,
    kLfoTriangle,
    kLfoSaw,
    kLfoSquare,
    kLfoRandom,
    kNumLfoShapes
};

class Lfo
{
public:
    void prepare(double sampleRate)
    {
        sampleRate_ = sampleRate > 0.0 ? sampleRate : 44100.0;
        reset();
    }

    void reset()
    {
        phase_ = 0.0;
        rng_ = 0x12345678u;
        nextRandom();
    }

    void setRate(double hz)
    {
        rateHz_ = std::clamp(hz, 0.001, 100.0);
    }

    void setShape(int shape)
    {
        shape_ = std::clamp(shape, 0, (int)kNumLfoShapes - 1);
    }

    void advance(int frames)
    {
        if (frames <= 0 || sampleRate_ <= 0.0) return;

        phase_ += rateHz_ * (double)frames / sampleRate_;
        if (phase_ >= 1.0)
        {
            const int wraps = (int)std::floor(phase_);
            phase_ -= (double)wraps;
            for (int i = 0; i < wraps; ++i)
                nextRandom();
        }
    }

    double value() const
    {
        switch (shape_)
        {
            case kLfoTriangle:
                return 4.0 * std::fabs(phase_ - 0.5) - 1.0;
            case kLfoSaw:
                return 2.0 * phase_ - 1.0;
            case kLfoSquare:
                return phase_ < 0.5 ? 1.0 : -1.0;
            case kLfoRandom:
                return random_;
            case kLfoSine:
            default:
                return std::sin(6.283185307179586 * phase_);
        }
    }

    bool isRandom() const { return shape_ == kLfoRandom; }

private:
    void nextRandom()
    {
        rng_ ^= rng_ << 13;
        rng_ ^= rng_ >> 17;
        rng_ ^= rng_ << 5;
        random_ = ((double)(rng_ & 0xffffu) / 32767.5) - 1.0;
    }

    double sampleRate_ = 44100.0;
    double phase_ = 0.0;
    double rateHz_ = 1.0;
    double random_ = 0.0;
    uint32_t rng_ = 0x12345678u;
    int shape_ = kLfoSine;
};

} // namespace bytebeat

#endif // BYTEBEAT_LFO_H
