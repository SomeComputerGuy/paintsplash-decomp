#include "paintsplash.h"

struct Nested023AE890 {
    u8 _pad0x1D4[0x1D4];
    be<u32> mField0x1D4;
};

struct Object023AE890 {
    u8 _pad0xE0[0xE0];
    gptr<Nested023AE890> mField0xE0;
};

PAINTSPLASH_OFFSET(Nested023AE890, mField0x1D4, 0x1D4);
PAINTSPLASH_OFFSET(Object023AE890, mField0xE0, 0xE0);

static u32 takeNestedField0x1D4_023AE890(Object023AE890* self)
{
    PAINTSPLASH_FUNC(0x023AE890, u32, self);
    Nested023AE890* nested = self->mField0xE0;
    u32 value = nested->mField0x1D4;
    nested->mField0x1D4 = 0u;
    return value;
}

VERIFY(0x023AE890, takeNestedField0x1D4_023AE890);
