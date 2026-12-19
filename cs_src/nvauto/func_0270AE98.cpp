#include "paintsplash.h"
#include "Class_0270AE98.h"

static s32 func_0270AE98(Class_0270AE98* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0270AE98, s32, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r3;

    gabi::call<void>(0x0270AE60, gabi::ea(arg0));
    if (arg1 != 0) {
        if (arg3 != 0) {
            if (arg0->field_0x14.get() < (u32)arg2) {
                temp_r3 = gabi::call<s32>(0xC0004500, arg4, arg2);
                gabi::store<s32>(gabi::ea(arg0), temp_r3); gabi::store<s32>(gabi::ea(arg0) + 0x2C, arg4);
                if (temp_r3 != 0) {
                    gabi::store<u32>(gabi::ea(arg0) + 0x14, (u32)arg2); gabi::store<s32>(gabi::ea(arg0) + 0x10, 0);
                    goto block_5;
                }
            } else {
block_5:
                gabi::call<void>(0xC0004888, (s32)arg0->field_0x0.get(), arg1, arg2);
                arg0->field_0x5 = (s8)((s8)arg3);
            }
        } else {
            gabi::store<u32>(gabi::ea(arg0) + 0x14, (u32)arg2); gabi::store<s32>(gabi::ea(arg0), arg1); gabi::store<s32>(gabi::ea(arg0) + 0x10, 0); gabi::store<s8>(gabi::ea(arg0) + 5, (s8)arg3);
        }
    }
    return gabi::ea(arg0);
}

VERIFY(0x0270AE98, func_0270AE98);
