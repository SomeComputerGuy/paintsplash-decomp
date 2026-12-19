#include "paintsplash.h"
#include "Class_026F8A60.h"

static u32 isField0x8Nonzero_026F5664(Class_026F8A60* self)
{
    PAINTSPLASH_FUNC(0x026F5664, u32, self);
    return self->field_0x8 != 0u;
}

VERIFY(0x026F5664, isField0x8Nonzero_026F5664);
