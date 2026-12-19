#include "paintsplash.h"
#include "Class_022F9350.h"
#include "g_globals.h"

static f32 func_022F9350(Class_022F9350* arg0)
{
    PAINTSPLASH_FUNC(0x022F9350, f32, arg0);
    f32 var_f1;
    u32 temp_r12;
    u32 temp_r3;

    var_f1 = g_10035028.get(); temp_r12 = arg0->field_0x38.get();
    if (temp_r12 != 0u) {
        return gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r12 + 0x18) + 0x1C), temp_r12);
    }
    if (gabi::load<s32>(arg0->field_0x20.get()) != 0) {
        temp_r3 = gabi::load<u32>(arg0->field_0x1C.get());
        var_f1 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x18) + 0x1C), temp_r3);
    }
    return var_f1;
}

VERIFY(0x022F9350, func_022F9350);
