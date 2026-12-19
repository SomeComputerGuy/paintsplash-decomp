#include "paintsplash.h"
#include "Class_023EB1B0.h"

struct SourceWords023EB1B0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(SourceWords023EB1B0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceWords023EB1B0, mField0x8, 0x8);

static void copyWordFieldsToObject10_023EB1B0(Class_023EB1B0* self, SourceWords023EB1B0* source)
{
    PAINTSPLASH_FUNC(0x023EB1B0, void, self, source);
    self->field_0x10 = source->mField0x0; self->field_0x14 = source->mField0x4; self->field_0x18 = source->mField0x8;
}

VERIFY(0x023EB1B0, copyWordFieldsToObject10_023EB1B0);
