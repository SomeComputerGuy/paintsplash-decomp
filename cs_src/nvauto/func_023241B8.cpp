#include "paintsplash.h"
#include "Class_023241B8.h"
#include "g_globals.h"

static s8 func_023241B8(Class_023241B8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023241B8, s8, arg0, arg1);
    s32 var_r3;

    gabi::store<s8>(gabi::ea(arg0) + 0x98, (s8)arg1); var_r3 = arg1;
    if (arg0->field_0xE0.get() < g_1003773C.get()) {
        if (arg1 != 0) {
            var_r3 = (s32)gabi::call<s8>(0x022289A0);
            if (var_r3 != 0) {
                gabi::store<f32>(g_100B5F30.get() + 0x84, g_10037914.get());
                return (s8)var_r3;
            }
        }
        gabi::store<f32>(g_100B5F30.get() + 0x84, g_10037740.get());
        return (s8)var_r3;
    }
    return (s8)var_r3;
}

VERIFY(0x023241B8, func_023241B8);
