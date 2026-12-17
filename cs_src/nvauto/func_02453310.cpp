#include "paintsplash.h"

static void func_02453310(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02453310, void, arg0, farg0);
    s32 callRet0;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0xC, 0x1001634C);
        gabi::call<void>(0x02114DE8, arg0);
        callRet0 = gabi::call<s32>(0x02115538, arg0);
        gabi::store<f32>(callRet0, farg0);
    }
}

VERIFY(0x02453310, func_02453310);
