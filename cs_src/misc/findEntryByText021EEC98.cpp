#include "paintsplash.h"

static u32 findEntryByText021EEC98(const char* text)
{
    PAINTSPLASH_FUNC(0x021EEC98, u32, text);
    u32 entries = gabi::call<u32>(0x021EEA88, text);
    for (u32 offset = 0;; offset += 4) {
        u32 entry = gabi::load<u32>(entries + offset);
        if (entry == 0) return 0; u32 entryText = gabi::load<u32>(entry);
        u32 entryPos = entryText, textPos = gabi::ea(text);
        for (;;) {
            u8 entryByte = gabi::load<u8>(entryPos); u8 textByte = gabi::load<u8>(textPos); entryPos++; textPos++;
            if (entryByte != textByte) break;
            if (entryByte == 0) return entry;
        }
    }
}

VERIFY(0x021EEC98, findEntryByText021EEC98);
