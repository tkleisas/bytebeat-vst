// EditKeys.h - on-screen formula keyboard table (MPC touch UI).
//
// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 2026 bokontep

#pragma once

namespace bytebeat_edit
{

enum KeyAction : int { kInsert = 0, kApply, kLoad, kBackspace, kClear };

struct Key { const char* label; const char* text; int action; };
constexpr int kRows = 7;
constexpr int kCols = 13;
constexpr int kChoiceCount = kCols + 1; // 0 = none, 1..13 = key

inline constexpr Key kKeys[kRows][kCols] = {
    { { "APPLY", "", kApply }, { "LOAD", "", kLoad }, { "DEL", "", kBackspace }, { "CLR", "", kClear }, { "PI", "PI", kInsert }, { "TAU", "TAU", kInsert }, { "E", "E", kInsert }, { "sin(", "sin(", kInsert }, { "cos(", "cos(", kInsert }, { "tan(", "tan(", kInsert }, { "floor(", "floor(", kInsert }, { "ceil(", "ceil(", kInsert }, { "round(", "round(", kInsert } },
    { { "trunc(", "trunc(", kInsert }, { "abs(", "abs(", kInsert }, { "sqrt(", "sqrt(", kInsert }, { "cbrt(", "cbrt(", kInsert }, { "exp(", "exp(", kInsert }, { "log(", "log(", kInsert }, { "pow(", "pow(", kInsert }, { "min(", "min(", kInsert }, { "max(", "max(", kInsert }, { "clamp(", "clamp(", kInsert }, { "frac(", "frac(", kInsert }, { "time", "time", kInsert }, { "freq", "freq", kInsert } },
    { { "note", "note", kInsert }, { "vel", "vel", kInsert }, { "gate", "gate", kInsert }, { ">>", ">>", kInsert }, { "<<", "<<", kInsert }, { ">>>", ">>>", kInsert }, { "**", "**", kInsert }, { "&&", "&&", kInsert }, { "||", "||", kInsert }, { "+", "+", kInsert }, { "-", "-", kInsert }, { "*", "*", kInsert }, { "/", "/", kInsert } },
    { { "%", "%", kInsert }, { "&", "&", kInsert }, { "|", "|", kInsert }, { "^", "^", kInsert }, { "!", "!", kInsert }, { "(", "(", kInsert }, { ")", ")", kInsert }, { "[", "[", kInsert }, { "]", "]", kInsert }, { "<", "<", kInsert }, { ">", ">", kInsert }, { "=", "=", kInsert }, { ",", ",", kInsert } },
    { { ".", ".", kInsert }, { "?", "?", kInsert }, { ":", ":", kInsert }, { "a", "a", kInsert }, { "b", "b", kInsert }, { "c", "c", kInsert }, { "d", "d", kInsert }, { "e", "e", kInsert }, { "f", "f", kInsert }, { "g", "g", kInsert }, { "h", "h", kInsert }, { "i", "i", kInsert }, { "j", "j", kInsert } },
    { { "k", "k", kInsert }, { "l", "l", kInsert }, { "m", "m", kInsert }, { "n", "n", kInsert }, { "o", "o", kInsert }, { "p", "p", kInsert }, { "q", "q", kInsert }, { "r", "r", kInsert }, { "s", "s", kInsert }, { "t", "t", kInsert }, { "u", "u", kInsert }, { "v", "v", kInsert }, { "w", "w", kInsert } },
    { { "x", "x", kInsert }, { "y", "y", kInsert }, { "z", "z", kInsert }, { "0", "0", kInsert }, { "1", "1", kInsert }, { "2", "2", kInsert }, { "3", "3", kInsert }, { "4", "4", kInsert }, { "5", "5", kInsert }, { "6", "6", kInsert }, { "7", "7", kInsert }, { "8", "8", kInsert }, { "9", "9", kInsert } },
};

} // namespace bytebeat_edit
