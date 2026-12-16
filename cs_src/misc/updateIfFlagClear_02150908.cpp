#include "paintsplash.h"

static void updateIfFlagClear02150908(u32 self)
{
    PAINTSPLASH_FUNC(0x02150908, void, self);
    u32 resolved = gabi::call<u32>(0x02414A40, self + 0x2F0u);
    u32 updated = gabi::call<u32>(0x02134AD0, resolved);
    if (gabi::load<u8>(updated + 1u) != 0) {
        gabi::call<void>(0x0216220C, updated);
    }
}

VERIFY(0x02150908, updateIfFlagClear02150908);
