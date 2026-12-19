#include "paintsplash.h"
#include "Class_02267728.h"
#include "g_globals.h"

static f32 func_02267728(Class_02267728* arg0)
{
    PAINTSPLASH_FUNC(0x02267728, f32, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x92C.get();
    if (temp_r3 == 0) {
        return g_1002A628.get();
    }
    return gabi::load<f32>(gabi::call<s32>(0x02258F3C, temp_r3));
}

VERIFY(0x02267728, func_02267728);
