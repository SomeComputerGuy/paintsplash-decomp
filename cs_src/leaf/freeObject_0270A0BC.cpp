#include "paintsplash.h"
#include "Class_0270A0BC.h"

static u32 freeObject_0270A0BC(Class_0270A0BC* self)
{
    PAINTSPLASH_FUNC(0x0270A0BC, u32, self);
    if (self->field_0x0 != 0) gabi::call<void>(0xC0004558, (u32)self->field_0x4, (u32)self->field_0x0);
    gabi::call<void>(0x0270A090, self);
    gabi::call<void>(0x0270A090, self);
    return 0u;
}

VERIFY(0x0270A0BC, freeObject_0270A0BC);
