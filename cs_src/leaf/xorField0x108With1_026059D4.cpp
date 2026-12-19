#include "paintsplash.h"
#include "Class_026059D4.h"

static u32 xorField0x108With1_026059D4(Class_026059D4* self)
{
    PAINTSPLASH_FUNC(0x026059D4, u32, self);
    return self->field_0x108 ^ 1u;
}

VERIFY(0x026059D4, xorField0x108With1_026059D4);
