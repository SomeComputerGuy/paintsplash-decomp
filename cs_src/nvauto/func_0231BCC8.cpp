#include "paintsplash.h"
#include "Class_0231D158.h"

static u8 func_0231BCC8(Class_0231D158* arg0)
{
    PAINTSPLASH_FUNC(0x0231BCC8, u8, arg0);
    u8 var_r30;
    s32 callRet0;

    var_r30 = 0u;
    callRet0 = gabi::call<s32>(0x0231BCC0, gabi::ea(arg0));
    if (callRet0 != 0 && (s32)arg0->field_0xCB4.get() == 0) {
        var_r30 = 1u;
    }
    return var_r30;
}

VERIFY(0x0231BCC8, func_0231BCC8);
