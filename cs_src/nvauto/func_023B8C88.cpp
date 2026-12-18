#include "paintsplash.h"

static void func_023B8C88(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023B8C88, void, arg0, arg1);
    f32 temp_f2;
    f32 temp_f6;
    s32 temp_r28;

    if ((s32)gabi::load<u8>(arg0 + 0x28) != 0) {
        gabi::call<void>(0x0237CAF8, gabi::load<s32>(arg1 + 0x180));
        temp_r28 = gabi::call<s32>(0x0237CACC, gabi::load<s32>(arg1 + 0x180), 0);
        gabi::call<void>(0x023B8C14, gabi::load<s32>(arg0 + 0x34));
        gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
        gabi::call<void>(0xC0005008, 0, 0, 0);
        gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003F780);
        gabi::call<void>(0xC0005098, arg0 + 0x38, 0);
        gabi::call<void>(0xC00050A8, temp_r28, 0);
        temp_f2 = gabi::load<f32>(0x1003F820u); temp_f6 = gabi::load<f32>(0x1003F808u);
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f2, temp_f2, temp_f6, temp_f6, temp_f2, temp_f6);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003F6C0, 0, 1);
        gabi::call<void>(0x02385AEC, gabi::load<s32>(0x100B5EC8u));
    }
}

VERIFY(0x023B8C88, func_023B8C88);
