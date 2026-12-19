#include "paintsplash.h"
#include "Class_0226995C.h"
#include "g_globals.h"

static f32 func_0226995C(Class_0226995C* arg0)
{
    PAINTSPLASH_FUNC(0x0226995C, f32, arg0);
    u32 temp_r3;

    temp_r3 = arg0->field_0x4.get();
    return (f32)(f64)gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x8C), temp_r3) * g_1002A80C.get();
}

VERIFY(0x0226995C, func_0226995C);
