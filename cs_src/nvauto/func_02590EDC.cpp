#include "paintsplash.h"
#include "Class_02590EDC.h"
#include "g_globals.h"

static void func_02590EDC(Class_02590EDC* arg0)
{
    PAINTSPLASH_FUNC(0x02590EDC, void, arg0);
    u32 temp_r12;

    temp_r12 = arg0->field_0x0.get();
    if (temp_r12 != 0u) {
        gabi::call<s32>(0x02660FD0, gabi::load<s32>(temp_r12), 0x3E);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02590EDC, func_02590EDC);
