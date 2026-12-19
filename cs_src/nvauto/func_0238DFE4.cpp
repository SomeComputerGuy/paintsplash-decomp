#include "paintsplash.h"
#include "Class_0238DFE4.h"
#include "g_globals.h"

struct Frame_0238DFE4 {
    u8 spC[0x8];
};

static void func_0238DFE4(Class_0238DFE4* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0238DFE4, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0238DFE4> frame;
    f32 temp_f2;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r25;
    s32 temp_r26;
    s32 temp_r9;
    s32 var_r30;
    u32 temp_r3;
    u32 temp_r8;
    u32 var_r31;

    var_r30 = arg3;
    if (!((s32)arg0->field_0x88.get() & 0x02000000)) {
        gabi::call<void>(0xC0005050, arg2 + 0x94, arg1);
    }
    temp_r8 = gabi::load<u32>(arg1);
    temp_r9 = gabi::load<s32>(temp_r8 + 0x20); var_r31 = 0u;
    if (temp_r9 != 0) {
        var_r31 = temp_r8 + 0x20 + temp_r9;
    }
    gabi::call<void>(0xC00050D0, (s32)(var_r31 + 4));
    temp_r25 = gabi::load<s32>(arg2 + 0x88);
    temp_r26 = (temp_r25 ^ 0x12) == 0;
    if (temp_r26 != 0) {
        gabi::call<void>(0xC00050C8, 0, 0, 1, 0, 2, 2, 1, 1);
    }
    temp_f30 = g_1003D500.get(); temp_f31 = g_1003D574.get();
    if (temp_r25 == 0x11) {
        gabi::call<void>(0xC00050C8, 0, 0, 0, 0, 2, 2, 1, 1);
        gabi::call<void>(0xC00050D8, temp_f31, temp_f30, temp_f31, temp_f30, temp_f30);
    }
    if ((s32)arg0->field_0x14.get() != 0) {
        gabi::call<void>(0xC00050C8, 0, 0, 0, 0, 2, 2, 1, 1);
        temp_f2 = g_1003D578.get();
        gabi::call<void>(0xC00050D8, temp_f31, temp_f2, g_1003D57C.get(), temp_f2, temp_f30);
    }
    gabi::call<void>(0xC0004FA8, (s32)(var_r31 + 0xC));
    gabi::call<void>(0xC0004FF0, (s32)(var_r31 + 0x14));
    gabi::call<void>(0x026A3D50, (s32)(var_r31 + 0x18), 0);
    gabi::call<void>(0xC0004FD0, 2, 1, 0, 0, 0, 0, 0, 0);
    if (temp_r25 == 0x16) {
        gabi::call<void>(0xC0004FD0, 4, 4, 1, 0, 0, 0, 0, 0);
        if ((u32)(temp_r25 - 2) >= 7) {
        } else {
            goto block_14;
        }
    } else {
        gabi::call<void>(0x026A3D50, (s32)(var_r31 + 0x18), 4);
        gabi::call<void>(0xC0004FC8, (s32)(var_r31 + 0x20));
        if ((u32)(temp_r25 - 2) < 7) {
block_14:
            var_r30 = (s32)(u8)(gabi::load<u8>(arg2 + 0x90) + 4);
        }
    }
    if (temp_r25 == 9) {
        var_r30 = (s32)(u8)(var_r30 + 1);
    }
    if (temp_r25 == 0xE) {
        var_r30 = 0xFD;
    }
    if (!((s32)arg0->field_0x88.get() & 0x01000000)) {
        gabi::call<void>(0x026A3CD0, (s32)gabi::ea(frame.get()->spC));
        gabi::call<void>(0x026A3CF4, (s32)gabi::ea(frame.get()->spC), var_r30);
        gabi::call<void>(0x026A3D14, (s32)gabi::ea(frame.get()->spC), var_r30);
        if (temp_r25 != 5 && temp_r26 != 0) {
            gabi::call<void>(0x026A3CE4, (s32)gabi::ea(frame.get()->spC), 0);
            gabi::call<void>(0x026A3D04, (s32)gabi::ea(frame.get()->spC), 0);
            gabi::call<void>(0xC0005110, (s32)gabi::ea(frame.get()->spC), 0);
        } else {
            gabi::call<void>(0x026A3CE4, (s32)gabi::ea(frame.get()->spC), 0xFF);
            gabi::call<void>(0x026A3D04, (s32)gabi::ea(frame.get()->spC), 0xFF);
            gabi::call<void>(0xC0005110, (s32)gabi::ea(frame.get()->spC), 0xFF);
        }
    }
    temp_r3 = arg0->field_0xA4.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x14), temp_r3, arg1, arg2, var_r30);
    }
}

VERIFY(0x0238DFE4, func_0238DFE4);
