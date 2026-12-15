#include "paintsplash.h"

static void entryField0266CF20(u32 base, u32 index, u32 outEntry, u32 outField)
{
    PAINTSPLASH_FUNC(0x0266CF20, void, base, index, outEntry, outField);
    u32 entry = base + 0x38C0u + index * 0x1Cu;
    gabi::store<u32>(outEntry, entry);
    gabi::store<u32>(outField, gabi::load<u32>(entry + 0x18u));
}

VERIFY(0x0266CF20, entryField0266CF20);
