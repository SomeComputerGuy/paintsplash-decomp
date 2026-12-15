#include "paintsplash.h"

struct OwnedObject02718E80 {
    u8 _pad0x4[0x4];
    gptr<u8> mAllocator0x4;
    u8 _pad0x8[52];
    gptr<u8> mOwnedPtr0x3C;
};

PAINTSPLASH_OFFSET(OwnedObject02718E80, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(OwnedObject02718E80, mOwnedPtr0x3C, 0x3C);

static u32 destroyOwnedObject_02718E80(OwnedObject02718E80* self)
{
    PAINTSPLASH_FUNC(0x02718E80, u32, self);
    u8* ownedPtr = self->mOwnedPtr0x3C.get();
    if (ownedPtr != nullptr) {
        gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), ownedPtr);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x02718C24, self);
    return 0;
}

VERIFY(0x02718E80, destroyOwnedObject_02718E80);
