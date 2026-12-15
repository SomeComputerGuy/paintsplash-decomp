#include "paintsplash.h"

struct Object023764AC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object023764AC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object023764AC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object023764AC, mField0x10, 0x10);

static void clearFieldsAndMaybeFinalize023764AC(Object023764AC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023764AC, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x02376498, self);
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023764AC, clearFieldsAndMaybeFinalize023764AC);
