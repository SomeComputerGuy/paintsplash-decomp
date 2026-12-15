#include "paintsplash.h"

struct OwnedObject0271CF34 {
    u8 _pad0x4[0x4];
    gptr<u8> mAllocator0x4;
    u8 _pad0x8[80];
    gptr<u8> mOwnedPtr0x58;
};

PAINTSPLASH_OFFSET(OwnedObject0271CF34, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(OwnedObject0271CF34, mOwnedPtr0x58, 0x58);

static u32 destroyOwnedObject_0271CF34(OwnedObject0271CF34* self)
{
    PAINTSPLASH_FUNC(0x0271CF34, u32, self);
    u8* ownedPtr = self->mOwnedPtr0x58.get();
    if (ownedPtr != nullptr) {
        gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), ownedPtr);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x0271C870, self);
    return 0;
}

VERIFY(0x0271CF34, destroyOwnedObject_0271CF34);
