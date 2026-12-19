#include "paintsplash.h"
#include "Class_0231D454.h"
#include "g_globals.h"

static void func_0231D3D0(Class_0231D454* arg0)
{
    PAINTSPLASH_FUNC(0x0231D3D0, void, arg0);
    f32 temp_f0;
    s32 temp_r3;
    s8 var_r0;

    if (gabi::call<s32>(0x022609F4, gabi::ea(arg0)) != 0) {
        temp_r3 = gabi::call<s32>(0x02265704, gabi::ea(arg0));
        gabi::call<s32>(0x021DEAC0, temp_r3);
        temp_f0 = g_1003773C.get();
        gabi::store<f32>(temp_r3 + 0x114, gabi::load<f32>(arg0->field_0xC78.get() + 0x10));
        var_r0 = (s8)1;
        if (arg0->field_0x9B0.get() == temp_f0 && arg0->field_0x9B8.get() == temp_f0) {
            var_r0 = (s8)0;
        }
        gabi::store<s8>(temp_r3 + 0x44DF, var_r0);
    }
}

VERIFY(0x0231D3D0, func_0231D3D0);
