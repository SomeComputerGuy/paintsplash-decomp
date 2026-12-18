#include "paintsplash.h"

static void func_022C97EC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C97EC, void, arg0, arg1);
    f32 temp_f31;

    gabi::store<s32>(arg0 + 0x978, arg1); gabi::store<s32>(arg0 + 0x9C4, arg0 + 0x97C); gabi::store<s32>(arg0 + 0x9C8, 1); gabi::store<s32>(arg0 + 0x9D0, 1); gabi::store<s32>(arg0 + 0x9CC, 0x10031C14);
    gabi::store<s32>(arg0 + 0x994, gabi::load<s32>(arg1));
    gabi::store<s32>(arg0 + 0x97C, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(arg0 + 0x980, gabi::load<s32>(arg1 + 8));
    gabi::store<s32>(arg0 + 0x9C0, gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x022637F0, arg0, gabi::load<s32>(arg1));
    gabi::store<s32>(arg0 + 0x528, gabi::load<s32>(arg0 + 0x528) | 0x20);
    gabi::store<s32>(arg0 + 0x538, gabi::load<s32>(arg0 + 0x538) | 0x14);
    gabi::call<void>(0x0226F40C, arg0 + 0x67C, arg0 + 0x994);
    temp_f31 = gabi::load<f32>(0x10031C20u);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0xB4), arg0, temp_f31, temp_f31, temp_f31);
    gabi::call<void>(0x02261DA8, arg0, temp_f31);
    gabi::call<void>(0x022631D0, arg0, temp_f31);
    gabi::call<void>(0x022631FC, arg0, temp_f31);
    gabi::call<void>(0x02263228, arg0, temp_f31);
    gabi::call<void>(0x02264E74, arg0, 9);
    gabi::call<void>(0x02268A1C, arg0, gabi::load<s32>(arg1), 1);
}

VERIFY(0x022C97EC, func_022C97EC);
