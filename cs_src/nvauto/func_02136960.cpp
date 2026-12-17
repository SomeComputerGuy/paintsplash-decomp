#include "paintsplash.h"

static void func_02136960(s32 arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02136960, void, arg0, arg1, farg0, farg1);
    f32 callRet0;

    callRet0 = gabi::call<f32>(0x0212A6C4, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x7C), 0, farg0, farg1);
    gabi::call<void>(0x02413A18, gabi::fsubs_ppc(gabi::load<f32>(0x10017CFCu), callRet0));
    gabi::call<void>(0x0241396C, arg0, arg1, (f32)gabi::cpu->f[1].ps0);
}

VERIFY(0x02136960, func_02136960);
