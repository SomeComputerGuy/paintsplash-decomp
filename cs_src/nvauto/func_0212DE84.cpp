#include "paintsplash.h"

static void func_0212DE84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212DE84, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r3_3;

    gabi::call<s32>(0x021302F0, arg0 + 8);
    gabi::store<s32>(arg0 + 0xA0, gabi::load<s32>(0x100B5F30u) + 0xA8);
    temp_r3 = gabi::call<s32>(0x02130514, 0, arg0);
    gabi::store<s32>(arg0 + 0x8C, temp_r3);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x3C));
    temp_r3_2 = gabi::call<s32>(0x0212CB88, 0, arg0);
    gabi::store<s32>(arg0 + 0x9C, temp_r3_2);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x1C));
    temp_r3_3 = gabi::load<u32>(0x100B5F48u);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x3C), temp_r3_3);
    gabi::store<s32>(arg0 + 0x7C, gabi::call<s32>(0x02125ED8, 0, arg0));
}

VERIFY(0x0212DE84, func_0212DE84);
