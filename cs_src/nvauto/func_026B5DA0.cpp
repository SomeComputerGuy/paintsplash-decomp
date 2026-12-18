#include "paintsplash.h"

static void func_026B5DA0(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x026B5DA0, void, arg0, arg1, farg0, farg1, farg2, farg3);
    u32 temp_r12;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0xC0004668);
    temp_r12 = gabi::load<u32>(arg0 + callRet0 * 4 + 0x880);
    gabi::store<f32>(temp_r12 + 0x204, farg0); gabi::store<s32>(temp_r12 + 0x1DC, arg1); gabi::store<f32>(temp_r12 + 0x210, farg3); gabi::store<f32>(temp_r12 + 0x20C, farg2); gabi::store<f32>(temp_r12 + 0x208, farg1);
}

VERIFY(0x026B5DA0, func_026B5DA0);
