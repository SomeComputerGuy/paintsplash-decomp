#include "paintsplash.h"

struct OwnedObject0273119C {
    u8 _pad0x4[0x4];
    gptr<u8> mAllocator0x4;
    u8 _pad0x8[84];
    gptr<u8> mOwnedPtr0x5C;
};

PAINTSPLASH_OFFSET(OwnedObject0273119C, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(OwnedObject0273119C, mOwnedPtr0x5C, 0x5C);

static u32 destroyOwnedObject_0273119C(OwnedObject0273119C* self)
{
    PAINTSPLASH_FUNC(0x0273119C, u32, self);
    u8* ownedPtr = self->mOwnedPtr0x5C.get();
    if (ownedPtr != nullptr) {
        gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), ownedPtr);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x02730838, self);
    return 0;
}

VERIFY(0x0273119C, destroyOwnedObject_0273119C);
