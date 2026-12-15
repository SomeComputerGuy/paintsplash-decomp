#include "paintsplash.h"

struct OwnedObject0273E2F8 {
    u8 _pad0x4[0x4];
    gptr<u8> mAllocator0x4;
    u8 _pad0x8[44];
    gptr<u8> mOwnedPtr0x34;
};

PAINTSPLASH_OFFSET(OwnedObject0273E2F8, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(OwnedObject0273E2F8, mOwnedPtr0x34, 0x34);

static u32 destroyOwnedObject_0273E2F8(OwnedObject0273E2F8* self)
{
    PAINTSPLASH_FUNC(0x0273E2F8, u32, self);
    u8* ownedPtr = self->mOwnedPtr0x34.get();
    if (ownedPtr != nullptr) {
        gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), ownedPtr);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x0273DDE8, self);
    return 0;
}

VERIFY(0x0273E2F8, destroyOwnedObject_0273E2F8);
