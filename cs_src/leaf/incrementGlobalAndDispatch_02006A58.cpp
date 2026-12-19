#include "paintsplash.h"
#include "g_globals.h"

static u32 incrementGlobalAndDispatch_02006A58()
{
    PAINTSPLASH_FUNC(0x02006A58, u32);
    u32 function = g_100B3334.get(); gabi::store<u32>(0x100B3324u, g_100B3324.get() + 1u);
    return gabi::tail_ptr<u32>(function);
}

VERIFY(0x02006A58, incrementGlobalAndDispatch_02006A58);
