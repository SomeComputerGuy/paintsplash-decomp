#include "paintsplash.h"

struct DestroyObject023BD33C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x28[0x28 - 0x10];
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(DestroyObject023BD33C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(DestroyObject023BD33C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(DestroyObject023BD33C, mField0x2C, 0x2C);

static void destroyObject2_023BD33C(DestroyObject023BD33C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BD33C, void, self, flags);
    if (self == nullptr) return;
    if (self != nullptr) gabi::call<void>(0x0236375Cu, (u32)self->mField0x2C, 3u);
    if (self != nullptr) gabi::call<void>(0x023BD0E4u, (u32)self->mField0x28, 3u);
    if (self != nullptr) gabi::call<void>(0x024140A0u, (u32)self->mField0xC);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x023BD33C, destroyObject2_023BD33C);
