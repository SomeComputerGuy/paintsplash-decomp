#include "paintsplash.h"
#include "Class_026F4A70.h"

static s32 getSignedByteIfFlag_026F4AF8(Class_026F4A70* self)
{
    PAINTSPLASH_FUNC(0x026F4AF8, s32, self);
    if ((self->mFlags0x0 & 1u) == 0) return 0;
    return (s32)(s8)((self->field_0x4 >> 8) & 0xFFu);
}

VERIFY(0x026F4AF8, getSignedByteIfFlag_026F4AF8);
