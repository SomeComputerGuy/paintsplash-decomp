#include "paintsplash.h"
#include "Class_02411308.h"

static s32 setField0x2DCIfDifferent_02411308(Class_02411308* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02411308, s32, self, value);
    if (self->field_0x2DC == value) return 0;
    self->field_0x2DC = value;
    return 1;
}

VERIFY(0x02411308, setField0x2DCIfDifferent_02411308);
