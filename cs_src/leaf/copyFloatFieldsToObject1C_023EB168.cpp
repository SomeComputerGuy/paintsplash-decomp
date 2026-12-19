#include "paintsplash.h"
#include "Class_023EB168.h"

struct SourceFloats023EB168 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(SourceFloats023EB168, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceFloats023EB168, mField0x8, 0x8);

static void copyFloatFieldsToObject1C_023EB168(Class_023EB168* self, SourceFloats023EB168* source)
{
    PAINTSPLASH_FUNC(0x023EB168, void, self, source);
    self->field_0x1C = source->mField0x0; self->field_0x20 = source->mField0x4; self->field_0x24 = source->mField0x8;
}

VERIFY(0x023EB168, copyFloatFieldsToObject1C_023EB168);
