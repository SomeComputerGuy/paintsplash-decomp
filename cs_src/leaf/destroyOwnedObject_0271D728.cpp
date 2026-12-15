#include "paintsplash.h"

struct OwnedObject0271D728 {
    u8 _pad0x4[0x4];
    gptr<u8> mAllocator0x4;
    u8 _pad0x8[52];
    gptr<u8> mOwnedPtr0x3C;
};

PAINTSPLASH_OFFSET(OwnedObject0271D728, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(OwnedObject0271D728, mOwnedPtr0x3C, 0x3C);

static u32 destroyOwnedObject_0271D728(OwnedObject0271D728* self)
{
    PAINTSPLASH_FUNC(0x0271D728, u32, self);
    u8* ownedPtr = self->mOwnedPtr0x3C.get();
    if (ownedPtr != nullptr) {
        gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), ownedPtr);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x0271D4CC, self);
    return 0;
}

VERIFY(0x0271D728, destroyOwnedObject_0271D728);
