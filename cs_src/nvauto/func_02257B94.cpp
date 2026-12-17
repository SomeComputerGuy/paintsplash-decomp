#include "paintsplash.h"

static void func_02257B94(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02257B94, void, arg0, arg1);
    gabi::call<s32>(0x02263AE4, arg0, gabi::load<s32>(arg1 + 0x68));
    gabi::call<s32>(0x02263A6C, arg0, gabi::load<s32>(arg1 + 0x70));
    gabi::store<s8>(arg0 + 0x3C5, (s8)0);
    gabi::call<s32>(0x02263B54, arg0, gabi::load<s32>(arg1 + 0x80), gabi::load<s32>(arg1 + 0x90));
    gabi::store<f32>(arg0 + 0x48C, gabi::load<f32>(arg1 + 0x8C));
    gabi::call<s32>(0x02263BD0, arg0, gabi::load<s32>(arg1 + 0x94));
    gabi::store<f32>(arg0 + 0x4E0, gabi::load<f32>(arg1 + 0xA0));
}

VERIFY(0x02257B94, func_02257B94);
