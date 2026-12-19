#include "paintsplash.h"
#include "g_globals.h"

static void applyFloat024F6210(u32 self, u32 arg4, u32 arg5, f32 argF1, f32 argF2)
{
    PAINTSPLASH_FUNC(0x024F6210, void, self, arg4, arg5, argF1, argF2);
    u32 linked = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    f32 field = gabi::load<f32>(linked + 0x90u);
    gabi::call<void>(0x021350E8, arg4, arg5, field, argF1, argF2);
    u32 singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(singleton + 0x14u, 1u);
}

VERIFY(0x024F6210, applyFloat024F6210);
