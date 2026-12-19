#include "paintsplash.h"
#include "g_globals.h"

static u32 loadGlobalChainAndTail_024B32DC(u32 self)
{
    PAINTSPLASH_FUNC(0x024B32DC, u32, self);
    u32 current = gabi::load<u32>(g_100B5F40.get() + 0x7Cu);
    return gabi::tail_ptr<u32>(0x0237B1C4u, gabi::load<u32>(current + 0x1Cu), self);
}

VERIFY(0x024B32DC, loadGlobalChainAndTail_024B32DC);
