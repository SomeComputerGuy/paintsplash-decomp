#include "paintsplash.h"

static u32 findEntryByName_02375E90(u32 container, u32 needle)
{
    PAINTSPLASH_FUNC(0x02375E90, u32, container, needle);
    u32 current = gabi::load<u32>(gabi::load<u32>(container + 0x1A8u));
    while (current != 0u) {
        u32 entryPtr = current + 0x10u, needlePtr = needle;
        u8 entryByte;
        u8 needleByte;
        do {
            entryByte = gabi::load<u8>(entryPtr++), needleByte = gabi::load<u8>(needlePtr++);
        } while (entryByte == needleByte && entryByte != 0u);
        if (entryByte == needleByte) return current;
        current = gabi::load<u32>(current + 4u);
    }
    return 0u;
}

VERIFY(0x02375E90, findEntryByName_02375E90);
