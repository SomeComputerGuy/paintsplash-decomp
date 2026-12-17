#include "paintsplash.h"

static s32 func_0270613C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0270613C, s32, arg0, arg1);
    s32 temp_r31;

    temp_r31 = (s32)(gabi::load<s32>(0x1018CC74u) & 0xFC0000FFu | (arg0 << 0x10 | arg1 << 8));
    gabi::store<s32>(0x1018CC74u, temp_r31);
    gabi::call<void>(0xC0004810, 6, 0xC, temp_r31, (s32)gabi::cpu->r[6], (s32)gabi::cpu->r[7]);
    gabi::call<void>(0xC0004640);
    return temp_r31;
}

VERIFY(0x0270613C, func_0270613C);
