#include "paintsplash.h"

struct Object02286148 {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
    be<u32> mField0x5C;
};

struct Pair02286148 {
    u32 mAddress;
    u32 mValue;
};

PAINTSPLASH_OFFSET(Object02286148, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object02286148, mField0x5C, 0x5C);

static void registerInSlot_02286148(Object02286148* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02286148, void, self, index);
    u32 resolved = gabi::call<u32>(0x02286104u, self);
    if (resolved != 0u) {
        u32 slotAddr = gabi::ea(self) + 0x104u + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu);
        u32 existing = gabi::load<u32>(slotAddr);
        if (existing != 0u) gabi::store<u32>(existing + 0x58u, resolved);
        for (Pair02286148 entry : {Pair02286148{resolved + 0x5Cu, gabi::load<u32>(slotAddr)}, Pair02286148{resolved + 0x58u, 0u}, Pair02286148{slotAddr, resolved}}) gabi::store<u32>(entry.mAddress, entry.mValue);
    }
}

VERIFY(0x02286148, registerInSlot_02286148);
