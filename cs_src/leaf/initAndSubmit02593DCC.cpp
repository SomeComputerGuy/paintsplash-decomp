#include "paintsplash.h"
#include "g_globals.h"

static void initAndSubmit02593DCC()
{
    PAINTSPLASH_FUNC(0x02593DCC, void);
    u32 obj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    u32 submitted = (gabi::store<u32>(obj + 0x14u, 1u), gabi::call<u32>(0x0265E8E0));
    gabi::call<void>(0x0265B718, submitted, 0x10083B20u, 1u);
}

VERIFY(0x02593DCC, initAndSubmit02593DCC);
