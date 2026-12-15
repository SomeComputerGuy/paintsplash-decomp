#include "paintsplash.h"

struct NamedEntry025A1240 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(NamedEntry025A1240, mField0x40, 0x40);

static u32 findNamedEntry_025A1240(u8* self, u8* name)
{
    PAINTSPLASH_FUNC(0x025A1240, u32, self, name);
    u32 selfAddress = gabi::ea(self); u32 nameAddress = gabi::ea(name);
    for (u32 slot = 0; slot < 10u; ++slot) {
        u32 entryAddress = selfAddress + 0x5F8u + slot * 0x50u; u32 offset = 0; bool equal = true;
        for (;;) {
            u8 entryByte = gabi::load<u8>(entryAddress + offset); u8 nameByte = gabi::load<u8>(nameAddress + offset);
            if (entryByte != nameByte) {
                equal = false;
                break;
            }
            if (entryByte == 0) break;
            ++offset;
        }
        if (!equal) continue;
        NamedEntry025A1240* entry = gabi::at<NamedEntry025A1240>(entryAddress);
        if (entry->mField0x40 == 0) {
            return entryAddress;
        }
    }
    return 0;
}

VERIFY(0x025A1240, findNamedEntry_025A1240);
