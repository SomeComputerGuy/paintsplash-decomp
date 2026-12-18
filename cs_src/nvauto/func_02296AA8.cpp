#include "paintsplash.h"

static void func_02296AA8()
{
    PAINTSPLASH_FUNC(0x02296AA8, void);
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f31_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x02228D88, 0x1002B8DC);
    if (callRet0 != 0) {
        gabi::call<void>(0x02229370, 0x1002B980, 0x100B49F4);
        temp_f30 = gabi::load<f32>(0x1002B68Cu); temp_f31 = gabi::load<f32>(0x1002B6B4u);
        gabi::call<void>(0x022290B0, 0x1002B9A8, 0x100B49E0, temp_f30, temp_f31);
        gabi::call<void>(0x022290B0, 0x1002B900, 0x100B49F0, temp_f30, gabi::load<f32>(0x1002B6B0u));
        callRet1 = gabi::call<s32>(0x02228D88, 0x1002B9C4);
        if (callRet1 != 0) {
            gabi::call<void>(0x022290B0, 0x1002B9D8, 0x100B49A8, temp_f30, temp_f31);
            gabi::call<void>(0x022290B0, 0x1002B9FC, 0x100B49AC, temp_f30, temp_f31);
            gabi::call<void>(0x022290B0, 0x1002B830, 0x100B49B0, temp_f30, temp_f31);
            gabi::call<void>(0x022290B0, 0x1002B854, 0x100B49B4, temp_f30, temp_f31);
            gabi::call<void>(0x022290B0, 0x1002BA18, 0x100B49B8, temp_f30, temp_f31);
            gabi::call<void>(0x022290B0, 0x1002BA3C, 0x100B49E4, temp_f30, temp_f31);
            gabi::call<void>(0x022290B0, 0x1002BA64, 0x100B49BC, temp_f30, temp_f31);
            gabi::call<void>(0x022290B0, 0x1002B878, 0x100B49C0, temp_f30, temp_f31);
            gabi::call<void>(0x022290B0, 0x1002B89C, 0x100B49C4, temp_f30, temp_f31);
            gabi::call<void>(0x022290B0, 0x1002BA80, 0x100B49D8, temp_f30, temp_f31);
            temp_f29 = gabi::load<f32>(0x1002B6A4u);
            gabi::call<void>(0x022290B0, 0x1002BA98, 0x100B49C8, temp_f30, temp_f29);
            gabi::call<void>(0x022290B0, 0x1002BAB4, 0x100B49CC, temp_f30, temp_f29);
            gabi::call<void>(0x022290B0, 0x1002BAD0, 0x100B49D0, temp_f30, temp_f29);
            gabi::call<void>(0x022290B0, 0x1002BAF0, 0x100B49D4, temp_f30, temp_f29);
            gabi::call<void>(0x022290B0, 0x1002BB0C, 0x100B49DC, temp_f30, gabi::load<f32>(0x1002B6B0u));
            gabi::call<void>(0x022290B0, 0x1002BA80, 0x100B49D8, temp_f30, temp_f31);
            gabi::call<void>(0x02228EA0);
        }
        callRet2 = gabi::call<s32>(0x02228D88, 0x1002B920);
        if (callRet2 != 0) {
            gabi::call<void>(0x02228F7C, 0x1002B938, 0x100B4994, 0, 0xC8);
            gabi::call<void>(0x02228F7C, 0x1002BB20, 0x100B4998, 0, 0xC8);
            gabi::call<void>(0x02228F7C, 0x1002B950, 0x100B499C, 0, 0xC8);
            gabi::call<void>(0x02228EA0);
        }
        temp_f31_2 = gabi::load<f32>(0x1002B7FCu);
        gabi::call<void>(0x022290B0, 0x1002B808, 0x100B49A4, temp_f30, temp_f31_2);
        gabi::call<void>(0x022290B0, 0x1002B8C0, 0x100B4980, gabi::load<f32>(0x1002B800u), gabi::load<f32>(0x1002B804u));
        gabi::call<void>(0x022290B0, 0x1002B968, 0x100B4984, temp_f30, temp_f31_2);
        gabi::call<void>(0x02228EA0);
    }
}

VERIFY(0x02296AA8, func_02296AA8);
