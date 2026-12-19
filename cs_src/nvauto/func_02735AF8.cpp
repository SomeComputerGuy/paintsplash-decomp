#include "paintsplash.h"
#include "Class_02735AF8.h"

static u32 func_02735AF8(Class_02735AF8* arg0)
{
    PAINTSPLASH_FUNC(0x02735AF8, u32, arg0);
    s32 var_r30;
    s32 var_r31;

    var_r30 = 0;
    var_r31 = -1;
    if (arg0->field_0x38.get() > 0) {
loop_1:
        if (gabi::call<s32>(0x02735600, gabi::ea(arg0), var_r30) != 0) {
            var_r31 = var_r30;
        } else {
            var_r30 += 1;
            if ((u32)var_r30 < arg0->field_0x38.get()) {
                goto loop_1;
            }
        }
    }
    return (u32)var_r31;
}

VERIFY(0x02735AF8, func_02735AF8);
