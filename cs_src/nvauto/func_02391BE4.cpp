#include "paintsplash.h"

static void func_02391BE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02391BE4, void, arg0);
    f32 temp_f0;
    f32 temp_f12;
    f32 var_f13;
    u32 temp_r3;
    u32 temp_r9;
    f32 callRet0;

    var_f13 = gabi::fmadds(gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x58), gabi::load<f32>(arg0 + 0x3C), gabi::load<f32>(arg0 + 0x2C)); temp_f0 = gabi::load<f32>(arg0 + 0x38);
    gabi::store<f32>(arg0 + 0x2C, var_f13);
    if (temp_f0 < var_f13) {
        var_f13 -= temp_f0;
        gabi::store<f32>(arg0 + 0x2C, var_f13);
    }
    temp_r9 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 8) + 0x5C));
    if (temp_r9 != 0u) {
        gabi::store<f32>(gabi::load<u32>(arg0 + 0x58) + 0x2C, gabi::load<f32>(temp_r9 + 0x164));
        gabi::store<f32>(gabi::load<u32>(arg0 + 0x58) + 0x30, gabi::load<f32>(temp_r9 + 0x180));
        gabi::store<f32>(gabi::load<u32>(arg0 + 0x58) + 0x34, gabi::load<f32>(temp_r9 + 0x58));
        gabi::store<f32>(gabi::load<u32>(arg0 + 0x58) + 0x48, gabi::load<f32>(temp_r9 + 0x5C));
        var_f13 = gabi::load<f32>(arg0 + 0x2C);
    }
    gabi::store<f32>(gabi::load<u32>(arg0 + 0x58) + 0x24, var_f13);
    gabi::store<f32>(gabi::load<u32>(arg0 + 0x58) + 0x28, gabi::load<f32>(arg0 + 0x30));
    temp_f12 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x4C), gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x58));
    gabi::store<f32>(arg0 + 0x4C, temp_f12);
    if (gabi::load<f32>(arg0 + 0x48) < temp_f12) {
        gabi::store<f32>(arg0 + 0x44, gabi::load<f32>(arg0 + 0x40));
        gabi::store<f32>(arg0 + 0x4C, gabi::load<f32>(0x1003E040u));
        callRet0 = gabi::call<f32>(0x02413D18, gabi::load<f32>(0x1003E0C0u), gabi::load<f32>(0x1003E0C4u));
        gabi::store<f32>(arg0 + 0x40, callRet0);
    }
    gabi::store<f32>(gabi::load<u32>(arg0 + 0x58) + 0x3C, gabi::load<f32>(arg0 + 0x48));
    gabi::store<f32>(gabi::load<u32>(arg0 + 0x58) + 0x38, gabi::load<f32>(arg0 + 0x4C));
    gabi::store<f32>(gabi::load<u32>(arg0 + 0x58) + 0x40, gabi::load<f32>(arg0 + 0x40));
    gabi::store<f32>(gabi::load<u32>(arg0 + 0x58) + 0x44, gabi::load<f32>(arg0 + 0x44));
    gabi::store<s8>(gabi::load<u32>(arg0 + 0x58) + 0x14, (s8)1);
    temp_r3 = gabi::load<u32>(arg0 + 0x58);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x1C) + 0x14), temp_r3);
}

VERIFY(0x02391BE4, func_02391BE4);
