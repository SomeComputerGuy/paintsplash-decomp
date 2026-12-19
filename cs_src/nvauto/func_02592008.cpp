#include "paintsplash.h"
#include "Class_02592008.h"
#include "g_globals.h"

static void func_02592008(Class_02592008* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02592008, void, arg0, arg1, arg2, arg3);
    u32 temp_r31;

    temp_r31 = arg0->field_0x0.get();
    if (temp_r31 != 0u) {
        gabi::call<s32>(0x0263E758, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0xC), gabi::load<s32>(temp_r31), arg1, arg2, arg3);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02592008, func_02592008);
