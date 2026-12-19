#include "paintsplash.h"
#include "Class_022DE230.h"

static u32 isField0x550Nonzero_02263DB4(Class_022DE230* self)
{
    PAINTSPLASH_FUNC(0x02263DB4, u32, self);
    return self->field_0x550 != 0u;
}

VERIFY(0x02263DB4, isField0x550Nonzero_02263DB4);
