#include "paintsplash.h"
#include "Class_022A8648.h"

static s32 func_022A8648(Class_022A8648* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022A8648, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0xC.get() + 0x84), gabi::ea(arg0));
    if (callRet0 == 0 && gabi::call<s32>(0x022A7434, gabi::ea(arg0), arg1) != 0) {
        gabi::call<void>(0x02326F7C, arg1, 0);
        gabi::call<void>(0x02263480, arg1);
        gabi::call<void>(0x023216E0, arg1);
        gabi::call<void>(0x02266D68, arg1);
        gabi::call<void>(0x02263480, (s32)arg0->field_0x0.get());
        temp_r3 = (s32)arg0->field_0x0.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x10C), temp_r3, 0x1002D3A0, 0, 0);
        gabi::call<void>(0x0226494C, arg1, 0);
        if (arg2 != 0) {
            gabi::call<void>(0x022A7A44, gabi::ea(arg0), 0x1002D398);
        }
        return 1;
    }
    return 0;
}

VERIFY(0x022A8648, func_022A8648);
