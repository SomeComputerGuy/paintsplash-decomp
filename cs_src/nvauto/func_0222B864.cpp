#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0222B864 {
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static s32 func_0222B864(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0222B864, s32, arg0, arg1, arg2, arg3, farg0);
    gabi::Local<Frame_0222B864> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_3;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f13_4;
    s32 temp_r3_2;
    s32 temp_r9_2;
    s32 temp_ret;
    s32 var_r31;
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r3;
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_r9;
    u32 temp_retR4;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x6C)), var_r31 == 0 == 0)) {
        gabi::store<s8>(var_r31 + 0x17, (s8)0); gabi::store<s32>(var_r31 + 0x18, 0); gabi::store<s8>(var_r31 + 0x2C, (s8)0); gabi::store<s8>(var_r31 + 0x16, (s8)1); gabi::store<s32>(var_r31, 0); gabi::store<s8>(var_r31 + 0x15, (s8)0); gabi::store<s8>(var_r31 + 0x14, (s8)0); gabi::store<s32>(var_r31 + 4, 0);
        temp_r3 = (u32)gabi::call<s32>(0x0222A8F8, var_r31, arg1);
        temp_r10 = gabi::load<u32>(temp_r3 + 0x60); temp_f13 = gabi::load<f32>(arg2); temp_f10 = gabi::load<f32>(arg2 + 8); temp_f12 = gabi::load<f32>(arg2 + 4);
        if (gabi::load<f32>(temp_r10 + 0x20) != temp_f13) {
            gabi::store<f32>(temp_r10 + 0x20, temp_f13);
            gabi::store<s8>(gabi::load<u32>(temp_r10 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r10 + 0x24) != temp_f12) {
            gabi::store<f32>(temp_r10 + 0x24, temp_f12);
            gabi::store<s8>(gabi::load<u32>(temp_r10 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r10 + 0x28) != temp_f10) {
            gabi::store<f32>(temp_r10 + 0x28, temp_f10);
            gabi::store<s8>(gabi::load<u32>(temp_r10 + 0x10), (s8)1);
        }
        temp_r11 = gabi::load<u32>(temp_r3 + 0x64);
        if (gabi::load<f32>(temp_r11 + 0x20) != farg0) {
            gabi::store<f32>(temp_r11 + 0x20, farg0);
            gabi::store<s8>(gabi::load<u32>(temp_r11 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r11 + 0x24) != farg0) {
            gabi::store<f32>(temp_r11 + 0x24, farg0);
            gabi::store<s8>(gabi::load<u32>(temp_r11 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r11 + 0x28) != farg0) {
            gabi::store<f32>(temp_r11 + 0x28, farg0);
            gabi::store<s8>(gabi::load<u32>(temp_r11 + 0x10), (s8)1);
        }
        temp_r9 = gabi::load<u32>(temp_r3 + 0x68); temp_f0 = gabi::load<f32>(arg3); temp_f12_2 = gabi::load<f32>(arg3 + 4); temp_f13_2 = gabi::load<f32>(arg3 + 8);
        if (gabi::load<f32>(temp_r9 + 0x20) != temp_f0) {
            gabi::store<f32>(temp_r9 + 0x20, temp_f0);
            gabi::store<s8>(gabi::load<u32>(temp_r9 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r9 + 0x24) != temp_f12_2) {
            gabi::store<f32>(temp_r9 + 0x24, temp_f12_2);
            gabi::store<s8>(gabi::load<u32>(temp_r9 + 0x10), (s8)1);
        }
        if (gabi::load<f32>(temp_r9 + 0x28) != temp_f13_2) {
            gabi::store<f32>(temp_r9 + 0x28, temp_f13_2);
            gabi::store<s8>(gabi::load<u32>(temp_r9 + 0x10), (s8)1);
        }
        temp_r3_2 = gabi::call<s32>(0x0222AAFC, var_r31, arg1);
        if (temp_r3_2 != 0) {
            temp_r7 = gabi::load<u32>(temp_r3_2 + 0x60); temp_f10_2 = gabi::load<f32>(arg2); temp_f0_2 = gabi::load<f32>(arg2 + 4); temp_f13_3 = gabi::load<f32>(arg2 + 8);
            if (gabi::load<f32>(temp_r7 + 0x20) != temp_f10_2) {
                gabi::store<f32>(temp_r7 + 0x20, temp_f10_2);
                gabi::store<s8>(gabi::load<u32>(temp_r7 + 0x10), (s8)1);
            }
            if (gabi::load<f32>(temp_r7 + 0x24) != temp_f0_2) {
                gabi::store<f32>(temp_r7 + 0x24, temp_f0_2);
                gabi::store<s8>(gabi::load<u32>(temp_r7 + 0x10), (s8)1);
            }
            if (gabi::load<f32>(temp_r7 + 0x28) != temp_f13_3) {
                gabi::store<f32>(temp_r7 + 0x28, temp_f13_3);
                gabi::store<s8>(gabi::load<u32>(temp_r7 + 0x10), (s8)1);
            }
            temp_r12 = gabi::load<u32>(temp_r3_2 + 0x64);
            if (gabi::load<f32>(temp_r12 + 0x20) != farg0) {
                gabi::store<f32>(temp_r12 + 0x20, farg0);
                gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
            }
            if (gabi::load<f32>(temp_r12 + 0x24) != farg0) {
                gabi::store<f32>(temp_r12 + 0x24, farg0);
                gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
            }
            if (gabi::load<f32>(temp_r12 + 0x28) != farg0) {
                gabi::store<f32>(temp_r12 + 0x28, farg0);
                gabi::store<s8>(gabi::load<u32>(temp_r12 + 0x10), (s8)1);
            }
            temp_r8 = gabi::load<u32>(temp_r3_2 + 0x68); temp_f13_4 = gabi::load<f32>(arg3); temp_f0_3 = gabi::load<f32>(arg3 + 4); temp_f10_3 = gabi::load<f32>(arg3 + 8);
            if (gabi::load<f32>(temp_r8 + 0x20) != temp_f13_4) {
                gabi::store<f32>(temp_r8 + 0x20, temp_f13_4);
                gabi::store<s8>(gabi::load<u32>(temp_r8 + 0x10), (s8)1);
            }
            if (gabi::load<f32>(temp_r8 + 0x24) != temp_f0_3) {
                gabi::store<f32>(temp_r8 + 0x24, temp_f0_3);
                gabi::store<s8>(gabi::load<u32>(temp_r8 + 0x10), (s8)1);
            }
            if (gabi::load<f32>(temp_r8 + 0x28) != temp_f10_3) {
                gabi::store<f32>(temp_r8 + 0x28, temp_f10_3);
                gabi::store<s8>(gabi::load<u32>(temp_r8 + 0x10), (s8)1);
            }
        }
        temp_ret = gabi::call<s32>(0x025C6CF0, (s32)g_100B5F2C.get(), 0, 1); temp_retR4 = gabi::cpu->r[4];
        gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_ret); gabi::store<u32>(gabi::ea(frame.get()->sp14), temp_retR4);
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
        temp_r9_2 = gabi::load<s32>(var_r31 + 8); gabi::store<u32>(gabi::ea(frame.get()->sp18), (u32)var_r31);
        gabi::store<s32>(gabi::ea(frame.get()->sp1C), temp_r9_2);
        gabi::call<void>(0x025A8700, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp18), gabi::load<s32>(gabi::load<u32>(var_r31 + 0x10)));
    }
    return var_r31;
}

VERIFY(0x0222B864, func_0222B864);
