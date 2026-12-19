#include "paintsplash.h"
#include "Class_023BE924.h"

static u32 getBit2_026A3C84(Class_023BE924* self)
{
    PAINTSPLASH_FUNC(0x026A3C84, u32, self);
    return (self->field_0x0 >> 2) & 1u;
}

VERIFY(0x026A3C84, getBit2_026A3C84);
