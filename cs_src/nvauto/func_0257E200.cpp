#include "paintsplash.h"
#include "g_globals.h"

static void func_0257E200(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0257E200, void, farg0, farg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 == 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    gabi::call<s32>(0x02321314, temp_r3, farg0, farg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0257E200, func_0257E200);
