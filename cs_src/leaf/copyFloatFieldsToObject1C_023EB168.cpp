#include "paintsplash.h"

struct SourceFloats023EB168 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct Object023EB168 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
};

PAINTSPLASH_OFFSET(SourceFloats023EB168, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceFloats023EB168, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object023EB168, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object023EB168, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object023EB168, mField0x24, 0x24);

static void copyFloatFieldsToObject1C_023EB168(Object023EB168* self, SourceFloats023EB168* source)
{
    PAINTSPLASH_FUNC(0x023EB168, void, self, source);
    self->mField0x1C = source->mField0x0; self->mField0x20 = source->mField0x4; self->mField0x24 = source->mField0x8;
}

VERIFY(0x023EB168, copyFloatFieldsToObject1C_023EB168);
