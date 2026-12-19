#include "paintsplash.h"
#include "Class_02166B44.h"

static s32 func_02166B44(Class_02166B44* arg0)
{
    PAINTSPLASH_FUNC(0x02166B44, s32, arg0);
    s32 temp_ret;
    s32 var_r30;
    u32 temp_retR4;

    var_r30 = 0;
    temp_ret = gabi::call<s32>(0x0216684C, gabi::ea(arg0), gabi::load<s32>(gabi::ea(arg0) + (s32)arg0->field_0x70.get() * 4 + 0x40)); temp_retR4 = gabi::cpu->r[4];
    if (temp_ret != 0) {
        gabi::call<void>(0x02134B14, gabi::load<s32>(gabi::ea(arg0) + temp_retR4 * 4 + 0x18));
        var_r30 = (s32)gabi::cpu->r[3];
    }
    return var_r30;
}

VERIFY(0x02166B44, func_02166B44);
