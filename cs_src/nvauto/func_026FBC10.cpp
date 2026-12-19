#include "paintsplash.h"
#include "Class_026FBC10.h"

static void func_026FBC10(Class_026FBC10* arg0)
{
    PAINTSPLASH_FUNC(0x026FBC10, void, arg0);
    f32 temp_f8;
    f32 var_f0;
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r24;
    s32 var_r26;
    s32 var_r27;
    s32 var_r28;
    u16 var_r25;
    u32 temp_r3;
    u32 temp_r9;

    temp_r24 = gabi::call<s32>(0x026D2DC4);
    var_r26 = 0; var_r28 = 0; var_r27 = 8; var_r25 = arg0->field_0x324.get();
    do {
        if (var_r25 & 1) {
            temp_r3 = (u32)gabi::call<s32>(0x026D3178, temp_r24, 0x24);
            gabi::store<s32>(temp_r3 + 4, 0x39); gabi::store<s32>(temp_r3 + 0x10, gabi::ea(arg0) + 0x338); temp_r9 = (u32)(gabi::ea(arg0) + var_r28); gabi::store<s32>(temp_r3 + 0x14, ((s32)(var_r26 & 0x20 ? 0u : (u32)1 << (var_r26 & 0x1F))));
            temp_r10 = gabi::load<s32>(temp_r9 + 0x2AC); temp_r0 = gabi::load<s32>(temp_r9 + 0x2B0); var_f0 = gabi::load<f32>(temp_r9 + 0x2A8);
            if (temp_r0 < temp_r10) {
                temp_f8 = gabi::load<f32>(temp_r9 + 0x2A4);
                var_f0 = gabi::fadds_ppc(temp_f8, gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::fsubs_ppc(var_f0, temp_f8), (f32)(f64)temp_r0), (f32)(f64)temp_r10));
            }
            gabi::store<f32>(temp_r3 + 0x18, var_f0);
            gabi::call<void>(0x026D2EC4, temp_r24, (s32)temp_r3);
        }
        var_r25 = (u16)(var_r25 >> 1);
        var_r27 -= 1;
        var_r26 += 1;
        var_r28 += 0x10;
    } while (var_r27 != 0);
}

VERIFY(0x026FBC10, func_026FBC10);
