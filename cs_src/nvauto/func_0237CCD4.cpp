#include "paintsplash.h"
#include "Class_0237CCD4.h"

struct Frame_0237CCD4 {
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x8];
};

static void func_0237CCD4(Class_0237CCD4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0237CCD4, void, arg0, arg1);
    gabi::Local<Frame_0237CCD4> frame;
    s32 temp_r3;
    s32 var_r27;
    s32 var_r9;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r0_4;
    u32 temp_r10;
    u32 var_r31;

    gabi::call<void>(0x0237DA94, 0x1003BF24);
    if (arg1 != 0) {
        temp_r10 = arg0->field_0x8.get();
        if (gabi::load<s32>(arg0->field_0x28.get() + 0x48) != 0) {
            var_r27 = (s32)(temp_r10 + 0x298); var_r31 = (u32)(gabi::ea(arg0) + 0x3C);
            if ((s32)arg0->field_0x60.get() != 0) {
            } else {
                goto block_7;
            }
        } else {
            var_r27 = (s32)(temp_r10 + 0x1FC); var_r31 = (u32)(gabi::ea(arg0) + 0x3C);
            if ((s32)arg0->field_0x60.get() != 0) {
            } else {
                goto block_7;
            }
        }
    } else {
        var_r27 = gabi::call<s32>(0x0235A68C, (s32)arg0->field_0xC.get());
        var_r31 = (u32)(gabi::ea(arg0) + 0x3C);
        if ((s32)arg0->field_0x60.get() == 0) {
block_7:
            temp_r3 = gabi::call<s32>(0x02414110, gabi::load<s32>(var_r31 + 0x20), -gabi::load<s32>(var_r31 + 0x38));
            gabi::call<void>(0xC00043D0, temp_r3);
            gabi::store<s32>(var_r31 + 0x24, temp_r3); var_r9 = 0;
            if (gabi::load<u32>(var_r31 + 0x10) > 1) {
                var_r9 = temp_r3 + gabi::load<s32>(var_r31 + 0x40);
            }
            gabi::store<s32>(var_r31 + 0x2C, var_r9);
        }
    }
    gabi::call<void>(0xC0005000, gabi::load<s32>(arg0->field_0x8.get() + 0xF0), (s32)gabi::cpu->r[4]);
    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); var_r0 = gabi::load<u32>(var_r27 + 4);
    if (var_r0 < 1) {
        var_r0 = 1u;
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp18), var_r0); var_r0_2 = gabi::load<u32>(var_r27 + 8); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0);
    if (var_r0_2 < 1) {
        var_r0_2 = 1u;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<u32>(gabi::ea(frame.get()->sp1C), var_r0_2); var_r0_3 = gabi::load<u32>(var_r31 + 4);
    if (var_r0_3 < 1) {
        var_r0_3 = 1u;
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp28), var_r0_3); var_r0_4 = gabi::load<u32>(var_r31 + 8);
    if (var_r0_4 < 1) {
        var_r0_4 = 1u;
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp2C), var_r0_4);
    gabi::call<void>(0x0237DA94, 0x1003BC0C);
    gabi::call<void>(0xC0005000, 0, (s32)gabi::cpu->r[4]);
    gabi::call<void>(0x02708AD0, 1);
    gabi::call<void>(0x02707820, var_r27, 0, 0, (s32)gabi::ea(frame.get()->sp10), (s32)var_r31, 0, 0, (s32)gabi::ea(frame.get()->sp20));
    gabi::call<void>(0x02708AD0, 0);
    gabi::call<void>(0xC0004E88, 1, 0);
    gabi::call<void>(0xC0005000, gabi::load<s32>(arg0->field_0x8.get() + 0xEC), (s32)gabi::cpu->r[4]);
    gabi::call<void>(0xC0004E88, 1, 0);
}

VERIFY(0x0237CCD4, func_0237CCD4);
