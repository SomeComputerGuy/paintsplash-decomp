#include "paintsplash.h"
#include "Class_026540C0.h"

static u32 isField0x30Equal4_026540C0(Class_026540C0* self)
{
    PAINTSPLASH_FUNC(0x026540C0, u32, self);
    return (self->field_0x30 ^ 4u) == 0u ? 1u : 0u;
}

VERIFY(0x026540C0, isField0x30Equal4_026540C0);
