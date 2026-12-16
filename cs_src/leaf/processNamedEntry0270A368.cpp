#include "paintsplash.h"

static u32 processNamedEntry0270A368(u32 self, u32 entry, u32 value)
{
    PAINTSPLASH_FUNC(0x0270A368, u32, self, entry, value);
    if (value == 0u || entry == 0u) return 0xFF676984u;
    u32 result = gabi::call<u32>(0x0270A108u, self, 8u, value);
    if ((s32)result != 0) return 0xFFFFFF80u;
    gabi::call<void>(0x0270A228u, self, entry, 4u, value);
    gabi::call<void>(0x0270A228u, self, entry + 4u, 4u, value);
    if (gabi::load<u32>(entry) != 0u) return 0u;
    return 0xFF676988u;
}

VERIFY(0x0270A368, processNamedEntry0270A368);
