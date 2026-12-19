#include "paintsplash.h"
#include "Class_02653A7C.h"

static s32 func_02653A7C(Class_02653A7C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02653A7C, s32, arg0, arg1);
    s32 var_r29;

    var_r29 = 0;
    if (gabi::call_ptr<s32>(gabi::load<u32>((s32)arg0->field_0x0.get() + 0x1C)) != 0) {
        var_r29 = gabi::load<s32>(gabi::ea(arg0) + arg1 * 4 + 0x36C);
    }
    return var_r29;
}

VERIFY(0x02653A7C, func_02653A7C);
