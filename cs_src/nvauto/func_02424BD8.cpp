#include "paintsplash.h"

static void func_02424BD8(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02424BD8, void, arg0, arg1, farg0, farg1, farg2);
    f32 temp_f12;
    f32 temp_r8;
    f32 temp_r9;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;

    temp_f12 = gabi::load<f32>(0x100464D4u);
    if (arg1 > 0) {
        if (gabi::load<f32>(arg0 + 0x10) != farg0) {
            gabi::store<f32>(arg0 + 4, temp_f12); gabi::store<s32>(arg0 + 0x18, 4); gabi::store<f32>(arg0 + 8, (f32)(f64)arg1);
            gabi::store<f32>(arg0 + 0xC, gabi::load<f32>(arg0 + 0x14));
            gabi::store<f32>(arg0 + 0x10, farg0);
        }
        if (gabi::load<f32>(arg0 + 0x28) != farg1) {
            gabi::store<f32>(arg0 + 0x1C, temp_f12); gabi::store<s32>(arg0 + 0x30, 4); gabi::store<f32>(arg0 + 0x20, (f32)(f64)arg1);
            gabi::store<f32>(arg0 + 0x24, gabi::load<f32>(arg0 + 0x2C));
            gabi::store<f32>(arg0 + 0x28, farg1);
        }
        if (gabi::load<f32>(arg0 + 0x40) != farg2) {
            gabi::store<f32>(arg0 + 0x34, temp_f12); gabi::store<s32>(arg0 + 0x48, 4); gabi::store<f32>(arg0 + 0x38, (f32)(f64)arg1);
            gabi::store<f32>(arg0 + 0x3C, gabi::load<f32>(arg0 + 0x44));
            gabi::store<f32>(arg0 + 0x40, farg2);
        }
    } else {
        sp14 = farg0;
        temp_r8 = sp14;
        sp14 = farg1; sp18 = farg0;
        temp_r9 = sp18; sp8 = temp_f12; sp10 = farg0; spC = temp_f12;
        gabi::store<f32>(arg0 + 4, sp8); gabi::store<f32>(arg0 + 8, spC); gabi::store<f32>(arg0 + 0xC, sp10); sp18 = farg1; gabi::store<f32>(arg0 + 0x10, temp_r8); gabi::store<f32>(arg0 + 0x14, temp_r9); gabi::store<s32>(arg0 + 0x18, 4);
        sp10 = farg1; gabi::store<f32>(arg0 + 0x1C, sp8); gabi::store<f32>(arg0 + 0x20, spC);
        gabi::store<f32>(arg0 + 0x24, sp10); gabi::store<f32>(arg0 + 0x28, sp14); gabi::store<f32>(arg0 + 0x2C, sp18);
        sp14 = farg2; sp18 = farg2; sp10 = farg2; gabi::store<s32>(arg0 + 0x30, 4); gabi::store<f32>(arg0 + 0x34, sp8); gabi::store<f32>(arg0 + 0x38, spC);
        gabi::store<f32>(arg0 + 0x3C, sp10); gabi::store<f32>(arg0 + 0x40, sp14); gabi::store<f32>(arg0 + 0x44, sp18); gabi::store<s32>(arg0 + 0x48, 4);
    }
}

VERIFY(0x02424BD8, func_02424BD8);
