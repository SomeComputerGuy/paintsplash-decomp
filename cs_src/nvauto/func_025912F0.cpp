#include "paintsplash.h"
#include "Class_025912F0.h"
#include "g_globals.h"

static void func_025912F0(Class_025912F0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025912F0, void, arg0, arg1);
    u32 temp_r12;

    temp_r12 = arg0->field_0x0.get();
    if (temp_r12 != 0u) {
        gabi::call<s32>(0x02661A10, gabi::load<s32>(temp_r12), arg1, 0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025912F0, func_025912F0);
