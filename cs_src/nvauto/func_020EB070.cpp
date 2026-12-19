#include "paintsplash.h"
#include "Class_020EB070.h"
#include "g_globals.h"

static s32 func_020EB070(Class_020EB070* arg0)
{
    PAINTSPLASH_FUNC(0x020EB070, s32, arg0);
    gabi::call<void>(0xC0004650, (s32)g_100B5F3C.get() + 0x23C);
    if ((s32)arg0->field_0x1914.get() != 0) {
        gabi::call<void>(0xC0004658, (s32)g_100B5F3C.get() + 0x23C);
        return -0x19;
    }
    arg0->field_0x1914 = 1u;
    gabi::call<void>(0xC0004658, (s32)g_100B5F3C.get() + 0x23C);
    return 0;
}

VERIFY(0x020EB070, func_020EB070);
