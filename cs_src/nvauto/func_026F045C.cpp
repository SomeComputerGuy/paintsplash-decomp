#include "paintsplash.h"
#include "Class_026F0B74.h"

static void func_026F045C(Class_026F0B74* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026F045C, void, arg0, arg1, arg2, arg3);
    f32 temp_f0;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r30;
    s32 var_r31;
    s32 var_r7;
    s32 var_r8;

    var_r30 = 2; var_r7 = 0; gabi::store<f32>(arg1, gabi::fmuls_ppc(gabi::load<f32>(arg1), gabi::load<f32>(arg2)));
    do {
        temp_r8 = arg1 + 8 + var_r7; var_ctr = 6; var_r31 = 0;
loop_2:
        gabi::store<f32>(temp_r8 + var_r31, gabi::fmuls_ppc(gabi::load<f32>(temp_r8 + var_r31), gabi::load<f32>(arg2 + 8 + var_r7 + var_r31)));
        var_r31 += 4;
        var_ctr -= 1;
        if (var_ctr != 0) {
            goto loop_2;
        }
        var_r30 -= 1;
        var_r7 += 0x18;
    } while (var_r30 != 0);
    gabi::store<f32>(arg1 + 0x38, gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x38), gabi::fadds_ppc(gabi::load<f32>(arg3 + 0x10), gabi::load<f32>(arg2 + 0x38))));
    gabi::store<f32>(arg1 + 0x3C, gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x3C), gabi::fadds_ppc(gabi::load<f32>(arg3 + 0x14), gabi::load<f32>(arg2 + 0x3C))));
    temp_f0 = gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x40), gabi::load<f32>(arg2 + 0x40));
    gabi::store<f32>(arg1 + 0x40, temp_f0); var_ctr_2 = 3; var_r8 = 0; temp_r9 = arg1 + 0x44;
    gabi::store<f32>(arg1 + 0x40, gabi::fadds_ppc(temp_f0, gabi::fadds_ppc(gabi::load<f32>(arg3 + 0x18), arg0->field_0x278.get())));
    do {
        gabi::store<f32>(temp_r9 + var_r8, gabi::fadds_ppc(gabi::load<f32>(temp_r9 + var_r8), gabi::load<f32>(arg2 + 0x44 + var_r8)));
        gabi::store<f32>(temp_r9 + var_r8, gabi::fadds_ppc(gabi::load<f32>(temp_r9 + var_r8), gabi::fadds_ppc(gabi::load<f32>(arg3 + 0x1C + var_r8), gabi::load<f32>(gabi::ea(arg0) + 0x27C + var_r8))));
        var_r8 += 4;
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
}

VERIFY(0x026F045C, func_026F045C);
