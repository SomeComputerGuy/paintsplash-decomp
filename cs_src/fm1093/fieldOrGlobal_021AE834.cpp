#include "paintsplash.h"
#include "Class_021AE834.h"

static u32 fieldOrGlobal021AE834(Class_021AE834* self)
{
    PAINTSPLASH_FUNC(0x021AE834, u32, self);
    if (self->field_0x33E4 == 0) {
        return 0x10020C80u;
    }
    return gabi::ea(self) + 0x33E4u;
}

VERIFY(0x021AE834, fieldOrGlobal021AE834);
