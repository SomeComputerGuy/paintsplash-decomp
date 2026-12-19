#include "paintsplash.h"
#include "Class_0267638C.h"

static u32 firstByteClear0267638C(Class_0267638C* self)
{
    PAINTSPLASH_FUNC(0x0267638C, u32, self);
    if (self->field_0x0 != 0) {
        return 1;
    }
    return self->field_0x1 != 0 ? 1u : 0u;
}

VERIFY(0x0267638C, firstByteClear0267638C);
