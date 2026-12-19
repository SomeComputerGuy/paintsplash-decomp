#include "paintsplash.h"
#include "g_globals.h"

static void callGlobalTableEntry_0214F138()
{
    PAINTSPLASH_FUNC(0x0214F138, void);
    u32 base = g_100B5F28.get();
    gabi::call<void>(0x02232D88, gabi::load<u32>(base + 0x2ECu) + gabi::load<u8>(base + 0x2F0u) * 0xE8u, 0u, 0u);
}

VERIFY(0x0214F138, callGlobalTableEntry_0214F138);
