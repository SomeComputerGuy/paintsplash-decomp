#include "paintsplash.h"

static void func_0236CEF8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0236CEF8, void, arg0, arg1);
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r31_2;
    s32 temp_r3;
    s32 var_r28;
    u32 temp_r31;

    if ((s32)gabi::load<u8>(arg0 + 8) != 0) {
        gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
        gabi::call<void>(0xC0005008, 0, 0, 0);
        var_r28 = 0;
        gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
        gabi::call<void>(0xC0004FD0, 0, 4, 5, 0, 0, 0, 0, 0);
        gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
        temp_f30 = gabi::load<f32>(0x1003A760u); temp_f31 = gabi::load<f32>(0x1003A764u);
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f30, temp_f30, temp_f31, temp_f31, temp_f30, temp_f31);
        temp_r3 = gabi::load<s32>(arg0 + 0x94);
        if (temp_r3 != 0) {
            var_r28 = gabi::call<s32>(0x0236CE1C, temp_r3, 0);
        }
        if (gabi::load<s32>(arg0 + 0x98) != 0) {
            gabi::call<void>(0xC0005058);
        }
        if (var_r28 != 0) {
            temp_r31 = gabi::load<u32>(arg0 + 0x9C);
            gabi::call<void>(0x026A3518, (s32)temp_r31, 9, gabi::load<s32>(temp_r31 + 0x18));
            gabi::call<void>(0x026A3554, (s32)temp_r31, 9, gabi::load<s32>(temp_r31 + 0x18));
            gabi::call<void>(0x026A56E4, var_r28);
        }
        gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f30, temp_f30, temp_f31, temp_f31, temp_f30, temp_f31);
        temp_r31_2 = gabi::call<s32>(0x0237CACC, gabi::load<s32>(arg1 + 0x180), 1);
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003B500);
        gabi::call<void>(0xC00050A8, temp_r31_2, 0);
        gabi::call<void>(0xC0005098, arg0 + 0xA0, 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003B4E0, 0, 1);
        gabi::call<void>(0x02385AEC, gabi::load<s32>(0x100B5EC8u));
        gabi::call<void>(0x02375A24, arg1);
    }
}

VERIFY(0x0236CEF8, func_0236CEF8);
