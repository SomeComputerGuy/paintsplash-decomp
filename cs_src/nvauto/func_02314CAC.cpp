#include "paintsplash.h"
#include "Class_10036FB4.h"

static void func_02314CAC(Class_10036FB4* arg0)
{
    PAINTSPLASH_FUNC(0x02314CAC, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    f32 sp1C;
    f32 sp14;
    f32 sp10;
    f32 sp8;
    f32 callRet0;
    s32 callRet1;
    f32 callRet2;

    gabi::call<void>(0x02314C90, gabi::ea(arg0));
    temp_r3 = (u32)gabi::call<s32>(0x022613F0, (s32)gabi::cpu->r[3]);
    sp8 = gabi::load<f32>(temp_r3); sp10 = gabi::load<f32>(temp_r3 + 8);
    temp_r3_2 = (u32)gabi::call<s32>(0x022613F0, gabi::ea(arg0));
    sp14 = gabi::load<f32>(temp_r3_2); sp1C = gabi::load<f32>(temp_r3_2 + 8);
    callRet0 = gabi::call<f32>(0x0241380C, gabi::fsubs_ppc(sp8, sp14), gabi::fsubs_ppc(sp10, sp1C));
    gabi::store<f32>(gabi::ea(arg0) + 0x9D0, callRet0);
    callRet1 = gabi::call<s32>(0x02314B90, gabi::ea(arg0));
    if (callRet1 != 0) {
        callRet2 = gabi::call<f32>(0x02260AF4, gabi::ea(arg0));
        gabi::store<f32>(gabi::ea(arg0) + 0x9F8, callRet2);
    }
}

VERIFY(0x02314CAC, func_02314CAC);
