#include "paintsplash.h"

struct OwnedObject02738BF0 {
    u8 _pad0x4[0x4];
    gptr<u8> mAllocator0x4;
    u8 _pad0x8[48];
    gptr<u8> mOwnedPtr0x38;
};

PAINTSPLASH_OFFSET(OwnedObject02738BF0, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(OwnedObject02738BF0, mOwnedPtr0x38, 0x38);

static u32 destroyOwnedObject_02738BF0(OwnedObject02738BF0* self)
{
    PAINTSPLASH_FUNC(0x02738BF0, u32, self);
    u8* ownedPtr = self->mOwnedPtr0x38.get();
    if (ownedPtr != nullptr) {
        gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), ownedPtr);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x02738984, self);
    return 0;
}

VERIFY(0x02738BF0, destroyOwnedObject_02738BF0);
