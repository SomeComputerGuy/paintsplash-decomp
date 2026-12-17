#include "paintsplash.h"

static void func_022DACAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DACAC, void, arg0);
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if ((s32)gabi::load<u8>(arg0 + 0x8A8) == 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x1BC), arg0);
    }
    gabi::call<void>(0x02269360, arg0);
    gabi::call<void>(0x022674BC, arg0);
    callRet0 = gabi::call<s32>(0x0225A598, arg0);
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0x24) + 0xD4), callRet0);
    if (temp_r3 != 0 != 0) {
        callRet1 = gabi::call<s32>(0x0225A598, arg0);
        callRet2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(callRet1 + 0x24) + 0xD4), callRet1);
        gabi::call<void>(0x023AC844, callRet2);
    }
    gabi::call<void>(0x0225F9C4, arg0);
    gabi::call<void>(0x0225FA54, arg0);
    gabi::call<void>(0x0225FB58, arg0);
}

VERIFY(0x022DACAC, func_022DACAC);
