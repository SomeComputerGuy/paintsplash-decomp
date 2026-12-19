#include "paintsplash.h"
#include "Class_0236C1BC.h"

static u32 isField0x3CNonZero_0236C1BC(Class_0236C1BC* self)
{
    PAINTSPLASH_FUNC(0x0236C1BC, u32, self);
    return self->field_0x3C != 0 ? 1u : 0u;
}

VERIFY(0x0236C1BC, isField0x3CNonZero_0236C1BC);
