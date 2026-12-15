#include "paintsplash.h"

struct OwnedObject0273C750 {
    u8 _pad0x4[0x4];
    gptr<u8> mAllocator0x4;
    u8 _pad0x8[56];
    gptr<u8> mOwnedPtr0x40;
};

PAINTSPLASH_OFFSET(OwnedObject0273C750, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(OwnedObject0273C750, mOwnedPtr0x40, 0x40);

static u32 destroyOwnedObject_0273C750(OwnedObject0273C750* self)
{
    PAINTSPLASH_FUNC(0x0273C750, u32, self);
    u8* ownedPtr = self->mOwnedPtr0x40.get();
    if (ownedPtr != nullptr) {
        gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), ownedPtr);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x0273C47C, self);
    return 0;
}

VERIFY(0x0273C750, destroyOwnedObject_0273C750);
