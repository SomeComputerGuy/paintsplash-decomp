#include "paintsplash.h"
#include "g_globals.h"

static void call02245C2CWithGlobal_0224B588(u32 arg0, u32 arg1)
{
    PAINTSPLASH_FUNC(0x0224B588, void, arg0, arg1);
    gabi::call<void>(0x02245C2C, g_100B5F1C.get(), arg0, arg1);
}

VERIFY(0x0224B588, call02245C2CWithGlobal_0224B588);
