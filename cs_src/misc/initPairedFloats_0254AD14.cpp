#include "paintsplash.h"
#include "g_globals.h"

static u32 initPairedFloats0254AD14(u32 self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0254AD14, u32, self, first, second);
    u32 resolved = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x022634A0, resolved, 1u, first);
    gabi::call<void>(0x02263498, resolved, second);
    gabi::call<void>(0x022C3C90, resolved);
    u32 singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(singleton + 0x14u, 1);
    return singleton;
}

VERIFY(0x0254AD14, initPairedFloats0254AD14);
