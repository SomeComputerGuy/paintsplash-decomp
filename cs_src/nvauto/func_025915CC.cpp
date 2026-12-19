#include "paintsplash.h"
#include "Class_025915CC.h"
#include "g_globals.h"

static void func_025915CC(Class_025915CC* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025915CC, void, arg0, farg0);
    u32 temp_r12;

    temp_r12 = arg0->field_0x0.get();
    if (temp_r12 != 0u) {
        gabi::store<f32>(temp_r12 + 0x84, farg0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025915CC, func_025915CC);
