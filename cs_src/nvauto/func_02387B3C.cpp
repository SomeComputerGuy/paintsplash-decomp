#include "paintsplash.h"
#include "Class_02387B3C.h"

static void func_02387B3C(Class_02387B3C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02387B3C, void, arg0, arg1);
    f32 temp_f12;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 var_r10;
    s32 var_ctr;
    u32 temp_r8;
    u32 var_r9;
    f32 sp10;
    f32 spC;

    if ((s32)arg0->field_0x96.get() != 0) {
        if ((s32)arg0->field_0x9A.get() != 0) {
            temp_r12 = gabi::load<u32>(arg1 + 8); var_ctr = 3;
            gabi::store<s32>(temp_r12, gabi::load<s32>(temp_r12) & 0x33FFFFFF); var_r10 = (u32)(gabi::ea(arg0) + 0x10);
            var_r9 = gabi::load<u32>(arg1) - 4;
            do {
                gabi::store<s32>(var_r9 + 4, gabi::load<s32>(var_r10 + 4));
                gabi::store<s32>(var_r9 + 8, gabi::load<s32>(var_r10 + 8));
                gabi::store<s32>(var_r9 + 0xC, gabi::load<s32>(var_r10 + 0xC));
                var_r10 += 0x10;
                gabi::store<s32>(var_r9 + 0x10, gabi::load<s32>(var_r10));
                var_r9 += 0x10;
                var_ctr -= 1;
            } while (var_ctr != 0);
            return;
        }
        if ((s32)arg0->field_0x9B.get() != 0) {
            temp_r12_2 = gabi::load<u32>(arg1 + 8);
            gabi::store<s32>(temp_r12_2, gabi::load<s32>(temp_r12_2) & 0x33FFFFFF);
            temp_f12 = arg0->field_0x20_f32.get(); spC = arg0->field_0x30.get(); temp_r8 = gabi::load<u32>(arg1); sp10 = arg0->field_0x40.get();
            gabi::store<f32>(temp_r8 + 0xC, temp_f12); gabi::store<f32>(temp_r8 + 0x1C, spC); gabi::store<f32>(temp_r8 + 0x2C, sp10);
        }
    }
}

VERIFY(0x02387B3C, func_02387B3C);
