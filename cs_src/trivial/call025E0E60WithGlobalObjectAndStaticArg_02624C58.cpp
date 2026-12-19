#include "paintsplash.h"
#include "g_globals.h"

static void call025E0E60WithGlobalObjectAndStaticArg_02624C58()
{
    PAINTSPLASH_FUNC(0x02624C58, void);
    gabi::call<void>(0x025E0E60, g_100B5EC4.get(), 0x1009149Cu);
}

VERIFY(0x02624C58, call025E0E60WithGlobalObjectAndStaticArg_02624C58);
