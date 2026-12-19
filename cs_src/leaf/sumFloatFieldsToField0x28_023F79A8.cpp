#include "paintsplash.h"
#include "Class_023F79A8.h"

static void sumFloatFieldsToField0x28_023F79A8(Class_023F79A8* self)
{
    PAINTSPLASH_FUNC(0x023F79A8, void, self);
    f32 sum = gabi::fadds_ppc(self->field_0x4C, self->field_0x50);
    sum = gabi::fadds_ppc(sum, self->field_0x54);
    self->field_0x28 = sum;
}

VERIFY(0x023F79A8, sumFloatFieldsToField0x28_023F79A8);
