#include "paintsplash.h"
#include "Class_027146AC.h"

static u32 freeOwnedPointers027146AC_027146AC(Class_027146AC* self)
{
    PAINTSPLASH_FUNC(0x027146AC, u32, self);
    if (self->field_0x58 != 0) gabi::call<void>(0xC0004558u, self->field_0x4.get(), self->field_0x58.get());
    if (self->field_0x60 != 0) gabi::call<void>(0xC0004558u, self->field_0x4.get(), self->field_0x60.get());
    if (self->field_0x68 != 0) gabi::call<void>(0xC0004558u, self->field_0x4.get(), self->field_0x68.get());
    if (self->field_0x6C != 0) gabi::call<void>(0xC0004558u, self->field_0x4.get(), self->field_0x6C.get());
    if (self->field_0xA8 != 0) gabi::call<void>(0xC0004558u, self->field_0x4.get(), self->field_0xA8.get());
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x0271352C, self);
    return 0;
}

VERIFY(0x027146AC, freeOwnedPointers027146AC_027146AC);
