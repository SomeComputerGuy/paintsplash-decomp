#include "paintsplash.h"

struct OwnedObject027321A4 {
    u8 _pad0x4[0x4];
    gptr<u8> mAllocator0x4;
    u8 _pad0x8[52];
    gptr<u8> mOwnedPtr0x3C;
};

PAINTSPLASH_OFFSET(OwnedObject027321A4, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(OwnedObject027321A4, mOwnedPtr0x3C, 0x3C);

static u32 destroyOwnedObject_027321A4(OwnedObject027321A4* self)
{
    PAINTSPLASH_FUNC(0x027321A4, u32, self);
    u8* ownedPtr = self->mOwnedPtr0x3C.get();
    if (ownedPtr != nullptr) {
        gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), ownedPtr);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x02731ED4, self);
    return 0;
}

VERIFY(0x027321A4, destroyOwnedObject_027321A4);
