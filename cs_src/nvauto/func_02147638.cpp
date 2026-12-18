#include "paintsplash.h"

static void func_02147638(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02147638, void, arg0, arg1);
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f29_3;
    f32 temp_f29_4;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f30_3;
    f32 temp_f30_4;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f31_4;
    f32 temp_f31_5;
    f32 temp_f31_6;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;

    temp_r0 = gabi::load<u32>(arg1);
    if (temp_r0 >= 1) {
        if (temp_r0 != 1) {
            if (temp_r0 >= 3) {
                if (temp_r0 != 3) {
                    temp_f31 = gabi::load<f32>(arg1 + 0x24); temp_f29 = gabi::load<f32>(arg1 + 0x1C); temp_f30 = gabi::load<f32>(arg1 + 0x20);
                    gabi::call<void>(0x02414A40, arg1 + 8);
                    temp_r3 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
                    gabi::store<f32>(temp_r3 + 0x50, temp_f31); gabi::store<f32>(temp_r3 + 0x4C, temp_f30); gabi::store<f32>(temp_r3 + 0x48, temp_f29);
                    temp_r0_2 = gabi::load<u32>(arg1 + 4);
                    if (temp_r0_2 >= 1) {
                        if (temp_r0_2 == 1) {
                            goto block_6;
                        }
                        goto block_16;
                    }
                    goto block_18;
                }
                gabi::call<void>(0x02147270, arg0, arg1);
                goto block_14;
            }
            gabi::call<void>(0x02146E9C, arg0, arg1);
            temp_f31_2 = gabi::load<f32>(arg1 + 0x24); temp_f29_2 = gabi::load<f32>(arg1 + 0x1C); temp_f30_2 = gabi::load<f32>(arg1 + 0x20);
            gabi::call<void>(0x02414A40, arg1 + 8);
            temp_r3_2 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
            gabi::store<f32>(temp_r3_2 + 0x50, temp_f31_2); gabi::store<f32>(temp_r3_2 + 0x4C, temp_f30_2); gabi::store<f32>(temp_r3_2 + 0x48, temp_f29_2);
            temp_r0_3 = gabi::load<u32>(arg1 + 4);
            if (temp_r0_3 >= 1) {
                if (temp_r0_3 != 1) {
                    goto block_16;
                }
                goto block_6;
            }
            goto block_18;
        }
        gabi::call<void>(0x02146B78, arg0, arg1);
        temp_f31_3 = gabi::load<f32>(arg1 + 0x24); temp_f29_3 = gabi::load<f32>(arg1 + 0x1C); temp_f30_3 = gabi::load<f32>(arg1 + 0x20);
        gabi::call<void>(0x02414A40, arg1 + 8);
        temp_r3_3 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
        gabi::store<f32>(temp_r3_3 + 0x50, temp_f31_3); gabi::store<f32>(temp_r3_3 + 0x4C, temp_f30_3); gabi::store<f32>(temp_r3_3 + 0x48, temp_f29_3);
        temp_r0_4 = gabi::load<u32>(arg1 + 4);
        if (temp_r0_4 >= 1) {
            if (temp_r0_4 != 1) {
                goto block_16;
            }
            goto block_6;
        }
        goto block_18;
    }
block_14:
    temp_f31_4 = gabi::load<f32>(arg1 + 0x24); temp_f29_4 = gabi::load<f32>(arg1 + 0x1C); temp_f30_4 = gabi::load<f32>(arg1 + 0x20);
    gabi::call<void>(0x02414A40, arg1 + 8);
    temp_r3_4 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
    gabi::store<f32>(temp_r3_4 + 0x50, temp_f31_4); gabi::store<f32>(temp_r3_4 + 0x4C, temp_f30_4); gabi::store<f32>(temp_r3_4 + 0x48, temp_f29_4);
    temp_r0_5 = gabi::load<u32>(arg1 + 4);
    if (temp_r0_5 >= 1) {
        if (temp_r0_5 != 1) {
block_16:
            if (gabi::load<u32>(arg1 + 4) != 2) {
                gabi::call<void>(0x02414A40, arg1 + 8);
                temp_r3_5 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
                gabi::store<f32>(temp_r3_5 + 0x70, gabi::load<f32>(0x10019A50u));
                gabi::store<f32>(temp_r3_5 + 0x74, gabi::load<f32>(0x10019A50u));
                gabi::store<f32>(temp_r3_5 + 0x6C, gabi::load<f32>(0x10019A50u));
                return;
            }
            temp_f31_5 = gabi::load<f32>(0x10019AB8u);
            gabi::call<void>(0x02414A40, arg1 + 8);
            temp_r3_6 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
            gabi::store<f32>(temp_r3_6 + 0x74, temp_f31_5); gabi::store<f32>(temp_r3_6 + 0x6C, temp_f31_5); gabi::store<f32>(temp_r3_6 + 0x70, temp_f31_5);
            return;
        }
block_6:
        gabi::call<void>(0x02414A40, arg1 + 8);
        temp_r3_7 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
        gabi::store<f32>(temp_r3_7 + 0x74, gabi::load<f32>(0x10019A50u));
        gabi::store<f32>(temp_r3_7 + 0x6C, gabi::load<f32>(0x10019A50u));
        gabi::store<f32>(temp_r3_7 + 0x70, gabi::load<f32>(0x10019A50u));
        return;
    }
block_18:
    temp_f31_6 = gabi::load<f32>(0x10019AECu);
    gabi::call<void>(0x02414A40, arg1 + 8);
    temp_r3_8 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
    gabi::store<f32>(temp_r3_8 + 0x74, temp_f31_6); gabi::store<f32>(temp_r3_8 + 0x70, temp_f31_6); gabi::store<f32>(temp_r3_8 + 0x6C, temp_f31_6);
}

VERIFY(0x02147638, func_02147638);
