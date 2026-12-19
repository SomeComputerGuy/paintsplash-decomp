#include "paintsplash.h"
#include "Class_023EBEE0.h"
#include "g_globals.h"

static f32 func_023EBEE0(Class_023EBEE0* arg0)
{
    PAINTSPLASH_FUNC(0x023EBEE0, f32, arg0);
    f32 temp_f13;
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0x4.get(); temp_f13 = g_100B58C0.get();
    if ((s32)arg0->field_0x8C.get() & 0x40000000) {
        if ((s32)arg0->field_0x8C.get() & 0x80000000u) {
            return gabi::fmadds(gabi::fsubs_ppc(g_100B58C4.get(), temp_f13), __builtin_fabsf(arg0->field_0x48.get()), temp_f13);
        }
        return g_100B58C8.get();
    }
    if ((temp_r0 ^ 1) == 0 != 0) {
        if (temp_r0 == 1 && arg0->field_0x74.get() == g_100432EC.get()) {
            return g_100B58CC.get();
        }
        return g_100B58C4.get();
    }
    return temp_f13;
}

VERIFY(0x023EBEE0, func_023EBEE0);
