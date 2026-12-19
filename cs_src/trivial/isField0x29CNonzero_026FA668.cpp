#include "paintsplash.h"
#include "Class_026FA668.h"

static u32 isField0x29CNonzero_026FA668(Class_026FA668* self)
{
    PAINTSPLASH_FUNC(0x026FA668, u32, self);
    return self->field_0x29C != 0u;
}

VERIFY(0x026FA668, isField0x29CNonzero_026FA668);
