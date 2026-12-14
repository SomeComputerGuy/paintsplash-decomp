#include "paintsplash.h"

struct LookupOwner025DB868 {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(LookupOwner025DB868, mField0x58, 0x58);

static u32 lookupField0x58_025DB868(LookupOwner025DB868* self)
{
    PAINTSPLASH_FUNC(0x025DB868, u32, self);
    const u32 value = self->mField0x58.get();
    if (value == 0) {
        return 1;
    }
    return gabi::call<u32>(0x025D301C, value, self);
}

VERIFY(0x025DB868, lookupField0x58_025DB868);
