#include "paintsplash.h"

struct Entry026FBABC {
    u8 _pad0x8[0x8];
    be<s32> mField0x8;
    be<s32> mField0xC;
};

struct Object026FBABC {
    u8 _pad0x2A4[0x2A4];
    Entry026FBABC mEntries0x2A4[8];
    be<u16> mMask0x324;
};

PAINTSPLASH_OFFSET(Object026FBABC, mEntries0x2A4, 0x2A4);
PAINTSPLASH_OFFSET(Object026FBABC, mMask0x324, 0x324);
PAINTSPLASH_OFFSET(Entry026FBABC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Entry026FBABC, mField0xC, 0xC);

static void incrementMaskedEntries_026FBABC(u32 argument)
{
    PAINTSPLASH_FUNC(0x026FBABC, void, argument);
    Object026FBABC* object = gabi::call<Object026FBABC*>(0x026F9120, argument);
    u32 mask = (u32)object->mMask0x324;
    for (u32 i = 0u; i < 8u; i++) {
        if ((mask & 1u) != 0u) {
            if (object->mEntries0x2A4[i].mField0xC < object->mEntries0x2A4[i].mField0x8) {
                object->mEntries0x2A4[i].mField0xC = object->mEntries0x2A4[i].mField0xC + 1;
            }
        }
        mask >>= 1;
    }
}

VERIFY(0x026FBABC, incrementMaskedEntries_026FBABC);
