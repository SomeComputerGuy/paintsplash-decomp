#include "paintsplash.h"
#include "Class_02590F88.h"
#include "g_globals.h"

static void func_02590F88(Class_02590F88* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02590F88, void, arg0, arg1);
    u32 temp_r12;

    temp_r12 = arg0->field_0x0.get();
    if (temp_r12 != 0u) {
        gabi::call<s32>(0x02660FD0, gabi::load<s32>(temp_r12), arg1);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02590F88, func_02590F88);
