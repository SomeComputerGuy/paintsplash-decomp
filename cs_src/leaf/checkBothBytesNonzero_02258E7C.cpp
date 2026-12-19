#include "paintsplash.h"
#include "Class_02258E7C.h"

static u32 checkBothBytesNonzero_02258E7C(Class_02258E7C* self)
{
    PAINTSPLASH_FUNC(0x02258E7C, u32, self);
    if (self->field_0x8 == 0) {
        return 0;
    }
    if (self->field_0x9 == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02258E7C, checkBothBytesNonzero_02258E7C);
