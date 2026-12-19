#include "paintsplash.h"
#include "g_globals.h"

static void callVirtualAtA4Via974_0254FBC4(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0254FBC4, void, self, argument);
    u32 obj = gabi::call<u32>(0x0226DBCC, self);
    u32 holder = gabi::load<u32>(obj + 0x974u);
    u32 fn = gabi::load<u32>(holder + 0xA4u);
    gabi::call_ptr<void>(fn, obj, 1u, 1u, argument);
    u32 globalHolder = g_100B5F3C.get();
    u32 unlocked = gabi::call<u32>(0x0211CF98, globalHolder);
    gabi::store<u32>(unlocked + 0x14u, 1u);

}

VERIFY(0x0254FBC4, callVirtualAtA4Via974_0254FBC4);
