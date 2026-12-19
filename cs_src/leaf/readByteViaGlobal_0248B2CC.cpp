#include "paintsplash.h"
#include "g_globals.h"

static u32 readByteViaGlobal(u32 self)
{
    PAINTSPLASH_FUNC(0x0248B2CC, u32, self);
    u32 obj = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(obj + 0x14u, 1u);
    u32 base = gabi::load<u32>(g_100B5F40.get() + 0x90u);
    u32 first = gabi::call<u32>(0x0211E564u, self);
    u32 second = gabi::call<u32>(0x021EC888u, first);
    return gabi::load<u8>(base + second + 0x36Cu);
}

VERIFY(0x0248B2CC, readByteViaGlobal);
