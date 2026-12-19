#include "paintsplash.h"

static s32 func_0217A0BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217A0BC, s32, arg0);
    f32 temp_f0;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    f32 var_f29;
    f32 var_f30;
    f32 var_f31;
    u32 temp_r11;
    u32 temp_r12;
    f32 callRet0;
    f32 callRet1;
    f32 callRet2;
    f32 callRet3;
    f32 callRet4;

    temp_r12 = gabi::load<u32>(arg0 + 0x1F4); temp_f0 = gabi::load<f32>(0x1001D1C0u);
    var_f31 = temp_f0; var_f30 = temp_f0; var_f29 = temp_f0;
    if (temp_r12 != 0u) {
        var_f30 = gabi::load<f32>(temp_r12 + 0x98); var_f29 = gabi::load<f32>(temp_r12 + 0x94); var_f31 = gabi::load<f32>(temp_r12 + 0x9C);
    }
    temp_r11 = gabi::load<u32>(arg0 + 0x22C);
    if (temp_r11 != 0u) {
        var_f29 = gabi::fadds_ppc(gabi::load<f32>(temp_r11 + 0x94), gabi::load<f32>(arg0 + 0x230)); var_f30 = gabi::fadds_ppc(gabi::load<f32>(temp_r11 + 0x98), gabi::load<f32>(arg0 + 0x234)); var_f31 = gabi::fadds_ppc(gabi::load<f32>(temp_r11 + 0x9C), gabi::load<f32>(arg0 + 0x238));
    }
    temp_f28 = gabi::load<f32>(arg0 + 0x20C);
    if (temp_f28 > temp_f0) {
        callRet0 = gabi::call<f32>(0x0212F120);
        gabi::store<f32>(arg0 + 0x20C, gabi::fnmsubs(callRet0, gabi::load<f32>(0x100D6A74u), temp_f28));
        gabi::store<f32>(arg0 + 0x94, gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(var_f29, gabi::load<f32>(arg0 + 0x48)), gabi::load<f32>(arg0 + 0x54)), gabi::load<f32>(arg0 + 0x210)));
        gabi::store<f32>(arg0 + 0x98, gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(var_f30, gabi::load<f32>(arg0 + 0x4C)), gabi::load<f32>(arg0 + 0x58)), gabi::load<f32>(arg0 + 0x214)));
        gabi::store<f32>(arg0 + 0x9C, gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(var_f31, gabi::load<f32>(arg0 + 0x50)), gabi::load<f32>(arg0 + 0x5C)), gabi::load<f32>(arg0 + 0x218)));
        return 0;
    }
    if (gabi::load<s32>(arg0 + 0x200) != 0) {
        temp_f28_2 = gabi::load<f32>(arg0 + 0x228);
        if (temp_f28_2 < gabi::load<f32>(arg0 + 0x208)) {
            callRet1 = gabi::call<f32>(0x0212F120);
            temp_f3 = gabi::fmadds(callRet1, gabi::load<f32>(0x100D6A74u), temp_f28_2);
            gabi::store<f32>(arg0 + 0x228, temp_f3);
            temp_f29 = gabi::fadds_ppc(gabi::fadds_ppc(var_f29, gabi::load<f32>(arg0 + 0x48)), gabi::load<f32>(arg0 + 0x54));
            callRet2 = gabi::call<f32>(0x02412A80, gabi::load<s32>(arg0 + 0x204), gabi::load<f32>(arg0 + 0x210), gabi::load<f32>(arg0 + 0x21C), temp_f3, gabi::load<f32>(arg0 + 0x208));
            gabi::store<f32>(arg0 + 0x94, gabi::fadds_ppc(temp_f29, callRet2));
            temp_f30 = gabi::fadds_ppc(gabi::fadds_ppc(var_f30, gabi::load<f32>(arg0 + 0x4C)), gabi::load<f32>(arg0 + 0x58));
            callRet3 = gabi::call<f32>(0x02412A80, gabi::load<s32>(arg0 + 0x204), gabi::load<f32>(arg0 + 0x214), gabi::load<f32>(arg0 + 0x220), gabi::load<f32>(arg0 + 0x228), gabi::load<f32>(arg0 + 0x208));
            gabi::store<f32>(arg0 + 0x98, gabi::fadds_ppc(temp_f30, callRet3));
            temp_f31 = gabi::fadds_ppc(gabi::fadds_ppc(var_f31, gabi::load<f32>(arg0 + 0x50)), gabi::load<f32>(arg0 + 0x5C));
            callRet4 = gabi::call<f32>(0x02412A80, gabi::load<s32>(arg0 + 0x204), gabi::load<f32>(arg0 + 0x218), gabi::load<f32>(arg0 + 0x224), gabi::load<f32>(arg0 + 0x228), gabi::load<f32>(arg0 + 0x208));
            gabi::store<f32>(arg0 + 0x9C, gabi::fadds_ppc(temp_f31, callRet4));
            return !(gabi::load<f32>(arg0 + 0x228) < gabi::load<f32>(arg0 + 0x208));
        }
    }
    gabi::store<f32>(arg0 + 0x98, gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(var_f30, gabi::load<f32>(arg0 + 0x4C)), gabi::load<f32>(arg0 + 0x58)), gabi::load<f32>(arg0 + 0x220)));
    gabi::store<f32>(arg0 + 0x94, gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(var_f29, gabi::load<f32>(arg0 + 0x48)), gabi::load<f32>(arg0 + 0x54)), gabi::load<f32>(arg0 + 0x21C)));
    gabi::store<f32>(arg0 + 0x9C, gabi::fadds_ppc(gabi::fadds_ppc(gabi::fadds_ppc(var_f31, gabi::load<f32>(arg0 + 0x50)), gabi::load<f32>(arg0 + 0x5C)), gabi::load<f32>(arg0 + 0x224)));
    return 1;
}

VERIFY(0x0217A0BC, func_0217A0BC);
