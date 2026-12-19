#include "paintsplash.h"
#include "g_globals.h"

static void call025E0E60WithGlobalObjectAndStaticArg_026144F4()
{
    PAINTSPLASH_FUNC(0x026144F4, void);
    gabi::call<void>(0x025E0E60, g_100B5EC4.get(), 0x1008FEFCu);
}

VERIFY(0x026144F4, call025E0E60WithGlobalObjectAndStaticArg_026144F4);
