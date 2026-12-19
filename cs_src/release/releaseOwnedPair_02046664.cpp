#include "paintsplash.h"
#include "g_globals.h"

struct OwnedPair02046664 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mEmbedded0x2C;
    u8 _pad0x30[0x0C];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mEmbedded0x48;
};

PAINTSPLASH_OFFSET(OwnedPair02046664, mField0x20, 0x20);
PAINTSPLASH_OFFSET(OwnedPair02046664, mField0x24, 0x24);
PAINTSPLASH_OFFSET(OwnedPair02046664, mField0x28, 0x28);
PAINTSPLASH_OFFSET(OwnedPair02046664, mEmbedded0x2C, 0x2C);
PAINTSPLASH_OFFSET(OwnedPair02046664, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(OwnedPair02046664, mField0x40, 0x40);
PAINTSPLASH_OFFSET(OwnedPair02046664, mField0x44, 0x44);
PAINTSPLASH_OFFSET(OwnedPair02046664, mEmbedded0x48, 0x48);

static void releaseOwnedPair02046664(OwnedPair02046664* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02046664, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if (self->mField0x3C != 0) {
        self->mField0x40 = 0;
        if ((u32)self->mField0x3C != gabi::ea(&self->mEmbedded0x48)) {
            gabi::call_ptr<void>(g_100B3338.get(), (u32)self->mField0x3C);
        }
    }
    self->mField0x44 = 0;
    self->mField0x3C = self->mField0x44;
    if (self->mField0x20 != 0) {
        self->mField0x24 = 0;
        if ((u32)self->mField0x20 != gabi::ea(&self->mEmbedded0x2C)) {
            gabi::call_ptr<void>(g_100B3338.get(), (u32)self->mField0x20);
        }
    }
    self->mField0x28 = 0;
    self->mField0x20 = self->mField0x28;
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02046664, releaseOwnedPair02046664);
