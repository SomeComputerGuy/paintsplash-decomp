#include "paintsplash.h"
#include "Class_022037FC.h"

static u32 getField0x0CIfField0x04Zero_02203770(Class_022037FC* self)
{
    PAINTSPLASH_FUNC(0x02203770, u32, self);
    if (self->field_0x4 != 0u) {
        return 0;
    }
    return self->field_0xC;
}

VERIFY(0x02203770, getField0x0CIfField0x04Zero_02203770);
