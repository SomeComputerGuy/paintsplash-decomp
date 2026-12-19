#include "paintsplash.h"
#include "Class_0237EAEC.h"

static void forwardField8To0237EA2C_0237EAEC(Class_0237EAEC* self)
{
    PAINTSPLASH_FUNC(0x0237EAEC, void, self);
    gabi::call<void>(0x0237EA2C, (u32)self->field_0x8, self);
}

VERIFY(0x0237EAEC, forwardField8To0237EA2C_0237EAEC);
