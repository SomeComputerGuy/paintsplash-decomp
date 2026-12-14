#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked023B8E00);

struct Object023B8E00 {
    u8 _pad0x34[0x34];
    gptr<Linked023B8E00> mField0x34;
};

PAINTSPLASH_OFFSET(Object023B8E00, mField0x34, 0x34);

static u32 call023B8DECWithField0x34IfNonZero_023B8E00(Object023B8E00* self)
{
    PAINTSPLASH_FUNC(0x023B8E00, u32, self);
    Linked023B8E00* linked = self->mField0x34.get();
    if (linked == nullptr) {
        return 0;
    }
    return gabi::call<u32>(0x023B8DEC, linked);
}

VERIFY(0x023B8E00, call023B8DECWithField0x34IfNonZero_023B8E00);
