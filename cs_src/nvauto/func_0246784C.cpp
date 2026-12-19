#include "paintsplash.h"
#include "g_globals.h"

static void func_0246784C()
{
    PAINTSPLASH_FUNC(0x0246784C, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02235304, (s32)g_100B5F64.get());
}

VERIFY(0x0246784C, func_0246784C);
