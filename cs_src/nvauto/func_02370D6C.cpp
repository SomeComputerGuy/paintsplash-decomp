#include "paintsplash.h"

static void func_02370D6C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02370D6C, void, arg0, arg1, arg2);
    gabi::store<f32>(arg0 + 0x38, gabi::load<f32>(arg1));
    gabi::store<s32>(arg0 + 0x84, gabi::load<s32>(arg0 + 0x3C));
    gabi::store<s32>(arg0 + 0x8C, gabi::load<s32>(arg0 + 0x44));
    gabi::store<s32>(arg0 + 0x60, gabi::load<s32>(arg0 + 0xA0));
    gabi::store<s32>(arg0 + 0x7C, gabi::load<s32>(arg0 + 0xBC));
    gabi::store<s32>(arg0 + 0x98, gabi::load<s32>(arg0 + 0x50));
    gabi::store<s32>(arg0 + 0x88, gabi::load<s32>(arg0 + 0x40));
    gabi::store<f32>(arg0 + 0x5C, gabi::load<f32>(arg2));
    gabi::store<f32>(arg0 + 0x80, gabi::load<f32>(arg0 + 0x38));
    gabi::store<s32>(arg0 + 0x6C, gabi::load<s32>(arg0 + 0xAC));
    gabi::store<f32>(arg0 + 0x58, gabi::load<f32>(0x1003AC0Cu));
    gabi::store<s32>(arg0 + 0x94, gabi::load<s32>(arg0 + 0x4C));
    gabi::store<s32>(arg0 + 0x70, gabi::load<s32>(arg0 + 0xB0));
    gabi::store<s32>(arg0 + 0x78, gabi::load<s32>(arg0 + 0xB8));
    gabi::store<s32>(arg0 + 0x74, gabi::load<s32>(arg0 + 0xB4));
    gabi::store<s32>(arg0 + 0x9C, gabi::load<s32>(arg0 + 0x54));
    gabi::store<s32>(arg0 + 0x90, gabi::load<s32>(arg0 + 0x48));
    gabi::store<s32>(arg0 + 0x68, gabi::load<s32>(arg0 + 0xA8));
    gabi::store<s32>(arg0 + 0x64, gabi::load<s32>(arg0 + 0xA4));
}

VERIFY(0x02370D6C, func_02370D6C);
