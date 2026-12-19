#include "paintsplash.h"
#include "Class_0272E7E4.h"

static s32 func_0272E7E4(Class_0272E7E4* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    PAINTSPLASH_FUNC(0x0272E7E4, s32, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    s32 temp_ret;
    s32 var_r31;
    u32 temp_retR4;

    var_r31 = 0;
    if (arg6 == 0 || arg7 == 0) {
        return -0x98967C;
    }
    if (arg1 == 0) {
        return -0x98967F;
    }
    if ((s32)gabi::load<u8>(arg1 + 0x10) != 0) {
        temp_ret = gabi::call<s32>(0x0272CE08, arg6, arg5 + gabi::load<s32>(arg2 * 8 + (s32)arg0->field_0x38.get()), 1); temp_retR4 = gabi::cpu->r[4];
        if (temp_ret == -1 && (s32)temp_retR4 == -1) {
            gabi::call<s32>(0x0272CE08, arg6, arg5, 1);
            var_r31 = -0x80;
        }
    } else {
        gabi::call<s32>(0x0272CE08, arg6, arg5, 1);
        gabi::store<s32>(arg1 + 4, (s32)arg0->field_0x4.get());
        var_r31 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x28) + 0x24), arg1, arg6, arg7);
    }
    return var_r31;
}

VERIFY(0x0272E7E4, func_0272E7E4);
