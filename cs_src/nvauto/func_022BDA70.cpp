#include "paintsplash.h"

static void func_022BDA70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BDA70, void, arg0);
    u32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 0x7952) == 0) {
        gabi::store<u8>(arg0 + 0x7952, 1u);
        gabi::call<s32>(0x022BD9C4, arg0);
        temp_r3 = gabi::load<u32>(arg0 + 0x784C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xAB024) + 0x2C), temp_r3);
        gabi::call<s32>(0x022BA81C, (s32)gabi::load<u32>(arg0 + 0x784C));
    }
}

VERIFY(0x022BDA70, func_022BDA70);
