#include "paintsplash.h"
#include "Class_022EACF4.h"

static u32 isField0xB60Bit2Set022EACF4(Class_022EACF4* self)
{
    PAINTSPLASH_FUNC(0x022EACF4, u32, self);
    return (self->field_0xB60 >> 2) & 1u;
}
VERIFY(0x022EACF4, isField0xB60Bit2Set022EACF4);
