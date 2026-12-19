#include "paintsplash.h"
#include "g_globals.h"

static void applyMode024737B0()
{
    PAINTSPLASH_FUNC(0x024737B0, void);
    u32 object = gabi::load<u32>(g_100B5F60.get() + 8u);
    gabi::call<void>(0x0220D3B8, object);
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(holder + 0x14u, 1u);
}

VERIFY(0x024737B0, applyMode024737B0);
