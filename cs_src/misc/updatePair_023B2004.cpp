#include "paintsplash.h"
#include "Class_023B2004.h"

static void updatePair_023B2004(Class_023B2004* self)
{
    PAINTSPLASH_FUNC(0x023B2004, void, self);
    if (self->field_0x18 != 0)
        return;
    f32 value = gabi::fsubs_ppc(self->field_0x10, self->field_0xC);
    value = gabi::fsubs_ppc(self->field_0x4, value);
    self->field_0x18 = 1; self->field_0x10 = value;
}

VERIFY(0x023B2004, updatePair_023B2004);
