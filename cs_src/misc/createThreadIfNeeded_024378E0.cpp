#include "paintsplash.h"
#include "Class_024378E0.h"

static s32 createThreadIfNeeded_024378E0(Class_024378E0* self)
{
    PAINTSPLASH_FUNC(0x024378E0, s32, self);
    if (self->field_0x70 != 0) {
        return 0;
    }
    u32 created = gabi::call<u32>(0xC00045F8, self->field_0x98.get(), 0x0243786Cu, 0u, self, self->field_0x9C + self->field_0x60, self->field_0x60.get(), self->field_0xA0.get(), (u32)self->field_0xA4.get());
    if (created == 0) {
        return 0;
    }
    u32 name = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0xC0004788, self->field_0x98.get(), name), self->field_0x70 = 1, self->field_0xA6 = 0, self->field_0x6C = self->field_0x98, gabi::call<void>(0xC0004748, self->field_0x98.get());
    return 1;
}

VERIFY(0x024378E0, createThreadIfNeeded_024378E0);
