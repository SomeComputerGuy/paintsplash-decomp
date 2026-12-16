#include "paintsplash.h"

static void processEntries023FE620(u32 base, u32 threshold, f32 value)
{
    PAINTSPLASH_FUNC(0x023FE620, void, base, threshold, value);
    u32 entryBase = base + 0x3F7B18u;
    for (u32 index = 0; index < 20; index++) {
        u32 entry = entryBase + index * 0x4FCu;
        if (gabi::load<u32>(entry + 4u) <= threshold)
            gabi::call<void>(0x02401018, entry, value);
    }
}

VERIFY(0x023FE620, processEntries023FE620);
