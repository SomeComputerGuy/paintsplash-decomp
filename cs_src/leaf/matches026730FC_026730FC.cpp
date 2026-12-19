#include "paintsplash.h"
#include "Class_026730FC.h"

static u32 matches026730FC(Class_026730FC* self)
{
    PAINTSPLASH_FUNC(0x026730FC, u32, self);
    if ((u32)self->field_0x5 != (u32)self->field_0x4 || self->field_0x8 != 0) return 0;
    return 1;
}

VERIFY(0x026730FC, matches026730FC);
