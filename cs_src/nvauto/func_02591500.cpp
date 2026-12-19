#include "paintsplash.h"
#include "Class_02591500.h"
#include "g_globals.h"

static void func_02591500(Class_02591500* arg0)
{
    PAINTSPLASH_FUNC(0x02591500, void, arg0);
    u32 temp_r12;

    temp_r12 = arg0->field_0x0.get();
    if (temp_r12 != 0u) {
        gabi::store<s8>(temp_r12 + 0x4B, (s8)1);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02591500, func_02591500);
