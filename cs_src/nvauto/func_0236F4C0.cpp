#include "paintsplash.h"

static void func_0236F4C0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0236F4C0, void, arg0, farg0);
    gabi::store<s32>(arg0 + 0x98, gabi::load<s32>(arg0 + 0xC0));
    gabi::store<s32>(arg0 + 0xA4, gabi::load<s32>(arg0 + 0x74));
    gabi::store<s32>(arg0 + 0x9C, gabi::load<s32>(arg0 + 0xC4));
    gabi::store<s32>(arg0 + 0xA0, gabi::load<s32>(arg0 + 0x70));
    gabi::store<s32>(arg0 + 0xB0, gabi::load<s32>(arg0 + 0x80));
    gabi::store<s32>(arg0 + 0x8C, gabi::load<s32>(arg0 + 0xB4));
    gabi::store<s32>(arg0 + 0x94, gabi::load<s32>(arg0 + 0xBC));
    gabi::store<s32>(arg0 + 0xAC, gabi::load<s32>(arg0 + 0x7C));
    gabi::store<f32>(arg0 + 0x84, gabi::load<f32>(0x1003AA50u));
    gabi::store<f32>(arg0 + 0x88, farg0);
    gabi::store<s32>(arg0 + 0xA8, gabi::load<s32>(arg0 + 0x78));
    gabi::store<s32>(arg0 + 0x90, gabi::load<s32>(arg0 + 0xB8));
}

VERIFY(0x0236F4C0, func_0236F4C0);
