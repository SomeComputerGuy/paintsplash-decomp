#include "paintsplash.h"

static void func_024C0E00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C0E00, void, arg0);
    s32 callRet0;

    gabi::call<void>(0x025A4338, (f32)(f64)arg0);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024C0E00, func_024C0E00);
