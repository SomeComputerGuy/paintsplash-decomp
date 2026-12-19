#include "paintsplash.h"

struct Frame_025CA04C {
    u8 sp8[0xC];
};

static void func_025CA04C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025CA04C, void, arg0, arg1, arg2);
    gabi::Local<Frame_025CA04C> frame;
    f32 temp_f0;
    f32 temp_f13;
    s32 temp_r3;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_r0;
    u32 var_r8;
    s16 callRet0;
    s16 callRet1;
    s16 callRet2;
    s16 callRet3;
    s32 callRet4;

    gabi::store<s32>(arg1 + 8, 0); gabi::store<s32>(arg1 + 0xC, 0); gabi::store<s16>(arg1 + 4, (s16)0xA); gabi::store<s16>(arg1 + 6, (s16)1); gabi::store<s32>(arg1 + 0x138, 0);
    temp_r8 = gabi::load<s32>(arg1 + 0x108);
    gabi::store<s32>(arg1 + 0x10, 0); gabi::store<s32>(arg1 + 0x14, temp_r8);
    temp_r9 = gabi::load<u8>(0x10166403u) << 0xF;
    gabi::store<s16>(arg1 + 0x18, (s16)0); gabi::store<s16>(arg1 + 0x1A, (s16)0); gabi::store<s16>(arg1 + 0x12A, (s16)(temp_r9 / 100));
    gabi::call<void>(0x0274DF3C, arg1 + 0x1C, 0x30);
    var_ctr = 2; var_r8 = (u32)(arg1 - 0x44);
    do {
        gabi::store<s16>(var_r8 + 0x60, (s16)0);
        var_r8 += 0x60;
        gabi::store<s16>(var_r8 + 0x10, (s16)0); gabi::store<s16>(var_r8 + 0x20, (s16)0); gabi::store<s16>(var_r8 + 0x30, (s16)0);
        var_ctr -= 1;
    } while (var_ctr != 0);
    callRet0 = gabi::call<s16>(0x025C90C8, arg2);
    gabi::store<s16>(arg1 + 0x12C, callRet0);
    callRet1 = gabi::call<s16>(0x025C9428, arg2);
    gabi::store<s16>(arg1 + 0x12E, callRet1);
    callRet2 = gabi::call<s16>(0x025C978C, arg2);
    gabi::store<s16>(arg1 + 0x130, callRet2);
    callRet3 = gabi::call<s16>(0x025C9AF0, arg2);
    gabi::store<s16>(arg1 + 0x132, callRet3);
    temp_f0 = gabi::fmuls_ppc(gabi::load<f32>(0x10088080u), gabi::fdivs_ppc(gabi::load<f32>(arg0 + 0x2B8), gabi::load<f32>(0x10088084u))); temp_f13 = gabi::load<f32>(0x10088088u);
    if (temp_f0 < temp_f13) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(temp_f0));
        var_r0 = gabi::load<s32>(gabi::ea(frame.get()->sp8));
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fsubs_ppc(temp_f0, temp_f13)));
        var_r0 = (s32)(gabi::load<s32>(gabi::ea(frame.get()->sp8)) + 0x80000000u);
    }
    gabi::store<s32>(arg1 + 0x10C, 0); gabi::store<s32>(arg1 + 0x110, 0); gabi::store<s16>(arg1 + 0xDC, (s16)((u32)var_r0 >> 0x10)); gabi::store<s32>(arg1 + 0x114, 0); gabi::store<s32>(arg1 + 0x118, 0); gabi::store<s32>(arg1 + 0x11C, 0);
    temp_r3 = gabi::load<s32>(arg1);
    gabi::store<s16>(arg1 + 0xDE, (s16)var_r0); gabi::store<s16>(arg1 + 0xE0, (s16)0); gabi::store<s16>(arg1 + 0xE2, (s16)0); gabi::store<s16>(arg1 + 0xE4, (s16)0); gabi::store<s16>(arg1 + 0xE6, (s16)0); gabi::store<s16>(arg1 + 0xE8, (s16)0); gabi::store<s32>(arg1 + 0x120, 0);
    callRet4 = gabi::call<s32>(0xC0004B78, temp_r3);
    gabi::store<s32>(arg1 + 0x124, callRet4); gabi::store<s16>(arg1 + 0xEA, (s16)0); gabi::store<s16>(arg1 + 0xEC, (s16)0); gabi::store<s8>(arg1 + 0x128, (s8)1);
    gabi::call<void>(0xC0004B20, 0xBB80, arg1 + 0xEE, arg1 + 0xF0);
    gabi::store<s16>(arg1 + 0xF2, (s16)0); gabi::store<s16>(arg1 + 0xF4, (s16)0); gabi::store<s16>(arg1 + 0xF6, (s16)0); gabi::store<s16>(arg1 + 0xF8, (s16)0); gabi::store<s16>(arg1 + 0xFA, (s16)0);
    gabi::call<void>(0x025C9E58, 0, 0, arg1 + 0xFC, arg1 + 0xFE, arg1 + 0x100, arg1 + 0x102, arg1 + 0x104);
    gabi::call<void>(0xC0004CD8, gabi::load<s32>(arg1));
    gabi::call<void>(0xC0004CA8, gabi::load<s32>(arg1), 1);
    gabi::call<void>(0xC0004C58, gabi::load<s32>(arg1), arg1 + 4);
    gabi::call<void>(0xC0004C80, gabi::load<s32>(arg1), gabi::load<s32>(arg1 + 0x108));
    gabi::call<void>(0xC0004C10, gabi::load<s32>(arg1), 0, 0, arg1 + 0x1C);
    gabi::call<void>(0xC0004C10, gabi::load<s32>(arg1), 1, 0, arg1 + 0x7C);
    gabi::call<void>(0xC0004CB0, gabi::load<s32>(arg1), arg1 + 0x18);
    gabi::call<void>(0xC0004C90, gabi::load<s32>(arg1), gabi::load<f32>(0x1008808Cu));
    gabi::call<void>(0xC0004C98, gabi::load<s32>(arg1), 1);
    gabi::call<void>(0xC0004C88, gabi::load<s32>(arg1), arg1 + 0xDC);
    gabi::call<void>(0xC0004C40, gabi::load<s32>(arg1), arg1 + 0xEA);
    gabi::call<void>(0xC0004C00, gabi::load<s32>(arg1), arg1 + 0xF2);
    gabi::call<void>(0xC0004CE0, gabi::load<s32>(arg1));
}

VERIFY(0x025CA04C, func_025CA04C);
