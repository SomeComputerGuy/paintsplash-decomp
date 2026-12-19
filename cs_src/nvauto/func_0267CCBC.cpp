#include "paintsplash.h"
#include "Class_0267CC88.h"

static u16 func_0267CCBC(Class_0267CC88* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267CCBC, u16, arg0, arg1);
    u16 var_r31;

    var_r31 = 0u;
    if (arg0->field_0xA.get() > 0) {
loop_1:
        if (gabi::call<s32>(0x0267C320, (s32)arg0->field_0xC.get() + var_r31 * 0x10 + 4, arg1, 4) == 0) {
            var_r31 += 1;
            if (var_r31 >= arg0->field_0xA.get()) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        var_r31 = (u16)-1;
    }
    return var_r31;
}

VERIFY(0x0267CCBC, func_0267CCBC);
