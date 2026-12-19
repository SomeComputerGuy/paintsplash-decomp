#include "paintsplash.h"
#include "Class_022C4614.h"

static s32 func_022C4614(Class_022C4614* arg0)
{
    PAINTSPLASH_FUNC(0x022C4614, s32, arg0);
    s32 var_r12;

    if (gabi::call<s32>(0x025DDDF4) == 0) {
        var_r12 = (s32)arg0->field_0x988.get();
        if (var_r12 != 0) {
            var_r12 -= 1;
            gabi::store<s32>(gabi::ea(arg0) + 0x988, var_r12);
        }
        if (var_r12 == 0) {
            return 0;
        }
        return 1;
    }
    return 1;
}

VERIFY(0x022C4614, func_022C4614);
