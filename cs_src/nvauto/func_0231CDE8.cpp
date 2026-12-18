#include "paintsplash.h"

static void func_0231CDE8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231CDE8, void, arg0);
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f31_2;
    s32 callRet0;
    f32 callRet1;
    f32 callRet2;

    callRet0 = gabi::call<s32>(0x0231CDE0, arg0);
    if ((s32)gabi::load<u8>(callRet0 + 0xD5) == 0) {
        gabi::call<void>(0x02264DF4, arg0);
        temp_f1 = gabi::call<f32>(0x02413A18, (f32)gabi::cpu->f[1].ps0);
        if (gabi::load<s32>(arg0 + 0xD1C) & 0x10) {
            temp_f1_2 = gabi::load<f32>(arg0 + 0xA08);
            gabi::store<f32>(arg0 + 0xA0C, temp_f1_2);
            callRet1 = gabi::call<f32>(0x02413A18, temp_f1_2);
            gabi::store<f32>(arg0 + 0xA0C, callRet1);
            temp_f31 = gabi::load<f32>(0x1003773Cu); temp_f30 = gabi::load<f32>(0x10037740u);
            gabi::store<f32>(arg0 + 0x98C, temp_f31); gabi::store<f32>(arg0 + 0x9A0, temp_f31); gabi::store<f32>(arg0 + 0x998, temp_f31); gabi::store<f32>(arg0 + 0x994, temp_f31);
            gabi::call<void>(0x02413868, arg0 + 0x98C, arg0 + 0x994, temp_f30, gabi::load<f32>(arg0 + 0x354));
            temp_f29 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x354), gabi::load<f32>(0x10037870u));
            gabi::call<f32>(0x02413A18, temp_f29);
            gabi::call<void>(0x02413868, arg0 + 0x998, arg0 + 0x9A0, temp_f30, temp_f29);
            gabi::store<f32>(arg0 + 0x9A4, temp_f31); gabi::store<f32>(arg0 + 0x9AC, temp_f31);
            gabi::call<void>(0x02413868, arg0 + 0x9A4, arg0 + 0x9AC, temp_f30, gabi::load<f32>(arg0 + 0xA0C));
            return;
        }
        temp_f1_3 = gabi::fmuls_ppc(gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x354), temp_f1), gabi::load<f32>(0x10037778u));
        gabi::store<f32>(arg0 + 0xA0C, temp_f1_3);
        callRet2 = gabi::call<f32>(0x02413A18, temp_f1_3);
        gabi::store<f32>(arg0 + 0xA0C, callRet2);
        temp_f31_2 = gabi::load<f32>(0x1003773Cu); temp_f30_2 = gabi::load<f32>(0x10037740u);
        gabi::store<f32>(arg0 + 0x98C, temp_f31_2); gabi::store<f32>(arg0 + 0x9A0, temp_f31_2); gabi::store<f32>(arg0 + 0x998, temp_f31_2); gabi::store<f32>(arg0 + 0x994, temp_f31_2);
        gabi::call<void>(0x02413868, arg0 + 0x98C, arg0 + 0x994, temp_f30_2, gabi::load<f32>(arg0 + 0x354));
        temp_f29_2 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x354), gabi::load<f32>(0x10037870u));
        gabi::call<f32>(0x02413A18, temp_f29_2);
        gabi::call<void>(0x02413868, arg0 + 0x998, arg0 + 0x9A0, temp_f30_2, temp_f29_2);
        gabi::store<f32>(arg0 + 0x9A4, temp_f31_2); gabi::store<f32>(arg0 + 0x9AC, temp_f31_2);
        gabi::call<void>(0x02413868, arg0 + 0x9A4, arg0 + 0x9AC, temp_f30_2, gabi::load<f32>(arg0 + 0xA0C));
    }
}

VERIFY(0x0231CDE8, func_0231CDE8);
