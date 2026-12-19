#include "paintsplash.h"
#include "Class_026F4A70.h"

static u32 getByte0x7Or0x40_026F4AD8(Class_026F4A70* self)
{
    PAINTSPLASH_FUNC(0x026F4AD8, u32, self);
    if ((self->mFlags0x0 & 1u) == 0u) return 0x40u;
    return self->field_0x7;
}

VERIFY(0x026F4AD8, getByte0x7Or0x40_026F4AD8);
