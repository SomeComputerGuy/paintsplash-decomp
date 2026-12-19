#include "paintsplash.h"
#include "Class_02704BFC.h"

static void forwardFieldsTo026FE4F8_02704BFC(Class_02704BFC* self)
{
    PAINTSPLASH_FUNC(0x02704BFC, void, self);
    gabi::call<void>(0x026FE4F8, (u32)self->field_0x84, gabi::ea(self) + 0x38u, (u32)self->field_0x78, (u32)self->field_0x7C, (u32)self->field_0x80);
}

VERIFY(0x02704BFC, forwardFieldsTo026FE4F8_02704BFC);
