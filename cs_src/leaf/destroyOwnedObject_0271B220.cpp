#include "paintsplash.h"

struct OwnedObject0271B220 {
    u8 _pad0x4[0x4];
    gptr<u8> mAllocator0x4;
    u8 _pad0x8[40];
    gptr<u8> mOwnedPtr0x30;
};

PAINTSPLASH_OFFSET(OwnedObject0271B220, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(OwnedObject0271B220, mOwnedPtr0x30, 0x30);

static u32 destroyOwnedObject_0271B220(OwnedObject0271B220* self)
{
    PAINTSPLASH_FUNC(0x0271B220, u32, self);
    u8* ownedPtr = self->mOwnedPtr0x30.get();
    if (ownedPtr != nullptr) {
        gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), ownedPtr);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x0271A94C, self);
    return 0;
}

VERIFY(0x0271B220, destroyOwnedObject_0271B220);
