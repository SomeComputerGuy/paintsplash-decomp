#include "paintsplash.h"

struct SourceWords023EB1B0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Object023EB1B0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(SourceWords023EB1B0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceWords023EB1B0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object023EB1B0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object023EB1B0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object023EB1B0, mField0x18, 0x18);

static void copyWordFieldsToObject10_023EB1B0(Object023EB1B0* self, SourceWords023EB1B0* source)
{
    PAINTSPLASH_FUNC(0x023EB1B0, void, self, source);
    self->mField0x10 = source->mField0x0; self->mField0x14 = source->mField0x4; self->mField0x18 = source->mField0x8;
}

VERIFY(0x023EB1B0, copyWordFieldsToObject10_023EB1B0);
