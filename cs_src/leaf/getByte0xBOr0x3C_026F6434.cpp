#include "paintsplash.h"
#include "Class_026F6434.h"

static u32 getByte0xBOr0x3C_026F6434(Class_026F6434* self)
{
    PAINTSPLASH_FUNC(0x026F6434, u32, self);
    if ((self->mFlags0x4 & 1u) == 0u) return 0x3Cu;
    return self->field_0xB;
}

VERIFY(0x026F6434, getByte0xBOr0x3C_026F6434);
