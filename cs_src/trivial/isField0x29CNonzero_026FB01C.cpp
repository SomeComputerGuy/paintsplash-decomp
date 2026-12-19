#include "paintsplash.h"
#include "Class_026FB01C.h"

static u32 isField0x29CNonzero_026FB01C(Class_026FB01C* self)
{
    PAINTSPLASH_FUNC(0x026FB01C, u32, self);
    return self->field_0x29C != 0u;
}

VERIFY(0x026FB01C, isField0x29CNonzero_026FB01C);
