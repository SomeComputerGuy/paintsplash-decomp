#include "paintsplash.h"

static void func_0236F524(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0236F524, void, arg0, arg1, arg2);
    gabi::call<void>(0x02342998, arg1, 0x1003AABC, 1);
    gabi::call<void>(0x02342274, (s32)gabi::cpu->r[3], arg2, arg0 + 8, 0);
    gabi::call<void>(0x02342998, arg1, 0x1003AAD8, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x70, gabi::load<f32>(0x1003AA58u));
    gabi::call<void>(0x02342998, arg1, 0x1003AAE4, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x74, gabi::load<f32>(0x1003AAA4u));
    gabi::call<void>(0x02342998, arg1, 0x1003AAC0, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x78, gabi::load<f32>(0x1003AAA8u));
    gabi::call<void>(0x02342998, arg1, 0x1003AAB4, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x7C, gabi::load<f32>(0x1003AAACu));
    gabi::call<void>(0x02342998, arg1, 0x1003AACC, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x80, gabi::load<f32>(0x1003AAB0u));
    gabi::call<void>(0x0236F4C0, arg0, gabi::load<f32>(0x1003AA50u));
}

VERIFY(0x0236F524, func_0236F524);
