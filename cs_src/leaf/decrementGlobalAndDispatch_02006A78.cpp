#include "paintsplash.h"
#include "g_globals.h"

static u32 decrementGlobalAndDispatch_02006A78()
{
    PAINTSPLASH_FUNC(0x02006A78, u32);
    u32 function = g_100B3338.get(); gabi::store<u32>(0x100B3324u, g_100B3324.get() - 1u);
    return gabi::tail_ptr<u32>(function);
}

VERIFY(0x02006A78, decrementGlobalAndDispatch_02006A78);
