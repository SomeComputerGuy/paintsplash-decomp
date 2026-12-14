#include "paintsplash.h"

static void callGlobalTableEntry_0214F138()
{
    PAINTSPLASH_FUNC(0x0214F138, void);
    u32 base = gabi::load<u32>(0x100B5F28u);
    gabi::call<void>(0x02232D88, gabi::load<u32>(base + 0x2ECu) + gabi::load<u8>(base + 0x2F0u) * 0xE8u, 0u, 0u);
}

VERIFY(0x0214F138, callGlobalTableEntry_0214F138);
