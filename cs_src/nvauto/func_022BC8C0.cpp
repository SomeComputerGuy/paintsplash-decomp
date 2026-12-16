#include "paintsplash.h"

static void func_022BC8C0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BC8C0, void, arg0, arg1);
    u32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 0x7951) == 0) {
        gabi::store<u8>(arg0 + 0x7951, 1u);
        gabi::call<s32>(0x022BC6CC, arg0, arg1);
        temp_r3 = gabi::load<u32>(arg0 + 0x784C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xAB024) + 0x2C), temp_r3);
        gabi::call<s32>(0x022BA83C, (s32)gabi::load<u32>(arg0 + 0x784C));
    }
}

VERIFY(0x022BC8C0, func_022BC8C0);
