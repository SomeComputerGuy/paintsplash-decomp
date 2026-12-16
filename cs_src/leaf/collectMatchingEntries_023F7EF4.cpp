#include "paintsplash.h"

struct Opaque023F7EF4 {
    u8 _opaque;
};

struct Entry023F7EF4 {
    u8 _pad0x2D8[0x2D8];
    be<u32> mField0x2D8;
    u8 _pad0x2E0[0x2E0 - 0x2DC];
    be<u8> mFlag0x2E0;
    u8 _pad0x2E2[0x2E2 - 0x2E1];
    be<u8> mFlag0x2E2;
};

PAINTSPLASH_OFFSET(Entry023F7EF4, mField0x2D8, 0x2D8);
PAINTSPLASH_OFFSET(Entry023F7EF4, mFlag0x2E0, 0x2E0);
PAINTSPLASH_OFFSET(Entry023F7EF4, mFlag0x2E2, 0x2E2);

static u32 collectMatchingEntries_023F7EF4(Opaque023F7EF4* self, u32 outputHolder, u32 fifthArgument, s32 sixthArgument, f32 floatArgument)
{
    PAINTSPLASH_FUNC(0x023F7EF4, u32, self, outputHolder, fifthArgument, sixthArgument, floatArgument);
    u32 baseAddress = gabi::ea(self);
    u32 countAddress = baseAddress + 0x419994u, listAddress = baseAddress + 0x419954u, bound = gabi::load<u32>(countAddress), collectedCount = 0u, outputOffset = 0u;
    for (u32 i = 0u; i < bound; i++) {
        Entry023F7EF4* entry = gabi::at<Entry023F7EF4>(gabi::load<u32>(listAddress - 4u + i * 4u + 4u));
        bool accepted = false, enteredChain = entry->mFlag0x2E2 == 0u;
        if (enteredChain) {
            if (sixthArgument < 0) {
                accepted = true;
            } else if (entry->mFlag0x2E0 == 0u) {
                accepted = true;
            } else if (entry->mField0x2D8 != (u32)sixthArgument) {
                accepted = true;
            } else if ((s32)gabi::call<u32>(0x02411210, entry) == 0) {
                accepted = true;
            }
        }
        if (accepted) {
            u32 checkedResult = gabi::call<u32>(0x02410164, entry, fifthArgument, 1u, floatArgument);
            if ((s32)checkedResult != 0) {
                u32 outputBase = gabi::load<u32>(outputHolder);
                gabi::store<u32>(outputBase + outputOffset, gabi::ea(entry));
                collectedCount += 1u, outputOffset += 4u;
            }
        }
        if (enteredChain)
            bound = gabi::load<u32>(countAddress);
    }
    return collectedCount;
}

VERIFY(0x023F7EF4, collectMatchingEntries_023F7EF4);
