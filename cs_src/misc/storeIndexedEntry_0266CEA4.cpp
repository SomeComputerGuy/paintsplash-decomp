#include "paintsplash.h"

static void storeIndexedEntry_0266CEA4(u32 base, s32 first, s32 second, u32 firstOut, u32 secondOut)
{
    PAINTSPLASH_FUNC(0x0266CEA4, void, base, first, second, firstOut, secondOut);
    u32 queried = gabi::call<u32>(0x0266AD8C, base, (u32)first, (u32)second);
    u32 entry = base + 0x6C0u + (((queried << 1) + (first > second ? 1u : 0u)) * 100u);
    gabi::store<u32>(firstOut, entry);
    gabi::store<u32>(secondOut, gabi::load<u32>(entry + 0x60u));
}

VERIFY(0x0266CEA4, storeIndexedEntry_0266CEA4);
