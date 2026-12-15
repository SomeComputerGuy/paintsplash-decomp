#include "paintsplash.h"

struct Leaf0237ECB8 {
    be<u32> mField0x0;
};

struct Mid0237ECB8 {
    u8 _pad0x14[0x14];
    gptr<Leaf0237ECB8> mField0x14;
};

struct Object0237ECB8 {
    be<u32> mField0x0;
    gptr<Mid0237ECB8> mField0x4;
};

PAINTSPLASH_OFFSET(Mid0237ECB8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object0237ECB8, mField0x4, 0x4);

static u32 forwardIndexedEntryOrZero_0237ECB8(Object0237ECB8* self)
{
    PAINTSPLASH_FUNC(0x0237ECB8, u32, self);
    Mid0237ECB8* mid = self->mField0x4.get();
    u32 entry = mid->mField0x14.get()->mField0x0;
    if ((s32)entry == 0) return 0u;
    return gabi::tail_ptr<u32>(0x023C180C, mid->mField0x14.get(), (u32)self->mField0x0);
}

VERIFY(0x0237ECB8, forwardIndexedEntryOrZero_0237ECB8);
