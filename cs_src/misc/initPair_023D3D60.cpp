#include "paintsplash.h"

static void initPair_023D3D60(u32 unused, u8* entry)
{
    PAINTSPLASH_FUNC(0x023D3D60, void, unused, entry);
    u8* current = entry;
    for (u32 i = 0; i < 2; ++i) {
        gabi::call<void>(0x023EB1F0u, current);
        current += 0x30;
    }
}

VERIFY(0x023D3D60, initPair_023D3D60);
