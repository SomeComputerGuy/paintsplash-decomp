#include "paintsplash.h"
#include "Class_026FBAA4.h"

static u32 isField0x29CNonzero_026FBAA4(Class_026FBAA4* self)
{
    PAINTSPLASH_FUNC(0x026FBAA4, u32, self);
    return self->field_0x29C != 0u;
}

VERIFY(0x026FBAA4, isField0x29CNonzero_026FBAA4);
