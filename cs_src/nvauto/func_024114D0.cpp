#include "paintsplash.h"

static void func_024114D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024114D0, void, arg0);
    f32 callRet0;

    if ((s32)gabi::load<u8>(arg0 + 0x37C) != 0) {
        gabi::store<u8>(arg0 + 0x37C, 0u);
        return;
    }
    callRet0 = gabi::call<f32>(0x0240CCE0, arg0);
    gabi::store<f32>(arg0 + 0x2E8, callRet0); gabi::store<u8>(arg0 + 0x37C, 0u); gabi::store<s8>(arg0 + 0x37D, (s8)0); gabi::store<s8>(arg0 + 0x37E, (s8)1);
    gabi::call<void>(0x0240EF20, arg0, gabi::load<f32>(0x10043944u));
}

VERIFY(0x024114D0, func_024114D0);
