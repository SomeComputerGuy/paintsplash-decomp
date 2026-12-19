#include "paintsplash.h"
#include "Class_022F2298.h"
#include "g_globals.h"

static void func_022F2064(Class_022F2298* arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x022F2064, void, arg0, arg1, farg0, farg1);
    u32 temp_r12;

    if ((u32)arg1 < arg0->field_0x4C.get()) {
        temp_r12 = gabi::load<u32>(arg1 * 4 + (s32)arg0->field_0x48.get());
        gabi::store<f32>(temp_r12 + 0x224, farg0 - g_10034874.get());
        gabi::store<f32>(temp_r12 + 0x228, g_10034878.get() - farg1);
        gabi::store<f32>(temp_r12 + 0x22C, g_1003487C.get());
    }
}

VERIFY(0x022F2064, func_022F2064);
