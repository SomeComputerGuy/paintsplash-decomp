#include "paintsplash.h"
#include "Class_022037FC.h"

static u32 getField0xCIfField0x4Is1_02203754(Class_022037FC* self)
{
    PAINTSPLASH_FUNC(0x02203754, u32, self);
    return self->field_0x4 == 1u ? self->field_0xC : 0u;
}

VERIFY(0x02203754, getField0xCIfField0x4Is1_02203754);
