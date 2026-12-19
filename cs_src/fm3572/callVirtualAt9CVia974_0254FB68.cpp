#include "paintsplash.h"
#include "g_globals.h"

static void callVirtualAt9CVia974_0254FB68(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0254FB68, void, self, argument);
    u32 obj = gabi::call<u32>(0x0226DBCC, self);
    u32 holder = gabi::load<u32>(obj + 0x974u);
    u32 fn = gabi::load<u32>(holder + 0x9Cu);
    gabi::call_ptr<void>(fn, obj, 0u, 0u, argument);
    u32 globalHolder = g_100B5F3C.get();
    u32 unlocked = gabi::call<u32>(0x0211CF98, globalHolder);
    gabi::store<u32>(unlocked + 0x14u, 1u);

}

VERIFY(0x0254FB68, callVirtualAt9CVia974_0254FB68);
