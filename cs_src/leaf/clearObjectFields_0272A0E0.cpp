#include "paintsplash.h"
#include "Class_0272A0E0.h"

static void* clearObjectFields_0272A0E0(Class_0272A0E0* self)
{
    PAINTSPLASH_FUNC(0x0272A0E0, void*, self);
    self->field_0x8 = 0u; self->field_0x44 = 0u; self->field_0x40 = 0u; self->field_0x54 = 0u; self->field_0x34 = 0u; self->field_0x48 = 0u; self->field_0x3C = 0u; self->field_0x50 = 0u; self->field_0xC = 0u; self->field_0x58 = 0u; self->field_0x38 = 0u; self->field_0x5C = 0u; self->field_0x30 = 0u;
    return gabi::call<void*>(0xC0004898, gabi::at<u8>(gabi::ea(self) + 0x59u), 0u, 3u);
}

VERIFY(0x0272A0E0, clearObjectFields_0272A0E0);
