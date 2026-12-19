#include "paintsplash.h"
#include "Class_025B8614.h"
#include "g_globals.h"

static f32 func_025B8614(Class_025B8614* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025B8614, f32, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 8 + (s32)arg0->field_0x738.get() * 0x170 + arg1 * 8);
    if (temp_r3 == 0 || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0xD4), temp_r3) == 0) {
        return g_10087978.get();
    }
    return gabi::call<f32>(0x025DAF10, temp_r3);
}

VERIFY(0x025B8614, func_025B8614);
