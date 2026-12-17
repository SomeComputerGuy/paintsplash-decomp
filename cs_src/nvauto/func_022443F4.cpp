#include "paintsplash.h"

static void func_022443F4(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022443F4, void, arg0, arg1, farg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02244340, arg0, arg1);
    gabi::store<f32>(callRet0 + 0x50, farg0);
}

VERIFY(0x022443F4, func_022443F4);
