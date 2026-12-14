#include "paintsplash.h"

struct Linked023AC844 {
    u8 _pad0xE4[0xE4];
    be<u8> mFlag0xE4;
};

struct Object023AC844 {
    u8 _pad0xE0[0xE0];
    gptr<Linked023AC844> mLinked0xE0;
};

PAINTSPLASH_OFFSET(Object023AC844, mLinked0xE0, 0xE0);
PAINTSPLASH_OFFSET(Linked023AC844, mFlag0xE4, 0xE4);

static void setFlag0xE4OfLinked_023AC844(Object023AC844* self)
{
    PAINTSPLASH_FUNC(0x023AC844, void, self);
    self->mLinked0xE0->mFlag0xE4 = 1;
}

VERIFY(0x023AC844, setFlag0xE4OfLinked_023AC844);
