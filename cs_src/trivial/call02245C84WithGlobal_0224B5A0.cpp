#include "paintsplash.h"
#include "g_globals.h"

static void call02245C84WithGlobal_0224B5A0(u32 arg0, u32 arg1)
{
    PAINTSPLASH_FUNC(0x0224B5A0, void, arg0, arg1);
    gabi::call<void>(0x02245C84, g_100B5F1C.get(), arg0, arg1);
}

VERIFY(0x0224B5A0, call02245C84WithGlobal_0224B5A0);
