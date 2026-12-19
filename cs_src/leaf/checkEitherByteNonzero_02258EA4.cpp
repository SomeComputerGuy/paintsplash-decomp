#include "paintsplash.h"
#include "Class_02258E7C.h"

static u32 checkEitherByteNonzero_02258EA4(Class_02258E7C* self)
{
    PAINTSPLASH_FUNC(0x02258EA4, u32, self);
    if (self->field_0x8 != 0) {
        return 1;
    }
    if (self->field_0x9 != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x02258EA4, checkEitherByteNonzero_02258EA4);
