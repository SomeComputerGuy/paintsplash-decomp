#include "paintsplash.h"
#include "Class_022DACAC.h"

static void func_022DACAC(Class_022DACAC* arg0)
{
    PAINTSPLASH_FUNC(0x022DACAC, void, arg0);
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if ((s32)arg0->field_0x8A8.get() == 0) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x1BC), gabi::ea(arg0));
    }
    gabi::call<void>(0x02269360, gabi::ea(arg0));
    gabi::call<void>(0x022674BC, gabi::ea(arg0));
    callRet0 = gabi::call<s32>(0x0225A598, gabi::ea(arg0));
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0x24) + 0xD4), callRet0);
    if (temp_r3 != 0 != 0) {
        callRet1 = gabi::call<s32>(0x0225A598, gabi::ea(arg0));
        callRet2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(callRet1 + 0x24) + 0xD4), callRet1);
        gabi::call<void>(0x023AC844, callRet2);
    }
    gabi::call<void>(0x0225F9C4, gabi::ea(arg0));
    gabi::call<void>(0x0225FA54, gabi::ea(arg0));
    gabi::call<void>(0x0225FB58, gabi::ea(arg0));
}

VERIFY(0x022DACAC, func_022DACAC);
