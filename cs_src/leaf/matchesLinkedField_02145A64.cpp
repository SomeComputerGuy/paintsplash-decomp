#include "paintsplash.h"

struct Linked02145A64 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Object02145A64 {
    u8 _pad0x1EC[0x1EC];
    gptr<Linked02145A64> mLinked0x1EC;
    be<u32> mField0x1F0;
};

PAINTSPLASH_OFFSET(Linked02145A64, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02145A64, mLinked0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Object02145A64, mField0x1F0, 0x1F0);

static u32 matchesLinkedField_02145A64(Object02145A64* self)
{
    PAINTSPLASH_FUNC(0x02145A64, u32, self);
    Linked02145A64* linked = self->mLinked0x1EC;
    return linked != nullptr && linked->mField0x8 == self->mField0x1F0 ? 1u : 0u;
}

VERIFY(0x02145A64, matchesLinkedField_02145A64);
