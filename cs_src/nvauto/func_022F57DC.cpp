#include "paintsplash.h"

static void func_022F57DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F57DC, void, arg0);
    f32 temp_f1;

    gabi::call<void>(0x022F754C, gabi::load<s32>(arg0 + 0x28));
    gabi::call<void>(0xC0004FD0, 0, 4, 5, 0, 1, 1, 0, 0);
    gabi::call<void>(0xC0004FE8, 0xCC, 0xFF, 0, 1);
    gabi::call<void>(0xC0005040, (s32)gabi::load<u8>(arg0 + 0x71), (s32)gabi::load<u8>(arg0 + 0x70), 3);
    gabi::call<void>(0xC00050C8, 0, 0, 0, 0, 2, 2, 0, 0);
    gabi::call<void>(0xC0004FA0, (s32)gabi::load<u8>(arg0 + 0x72), 6, gabi::load<f32>(0x10034AF8u));
    gabi::call<void>(0xC0005080, gabi::load<f32>(arg0 + 0x68));
    temp_f1 = gabi::load<f32>(arg0 + 0x6C);
    gabi::call<void>(0xC00050C0, temp_f1, temp_f1);
}

VERIFY(0x022F57DC, func_022F57DC);
