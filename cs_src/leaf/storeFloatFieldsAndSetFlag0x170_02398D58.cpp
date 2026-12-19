#include "paintsplash.h"
#include "Class_02398D58.h"

static void storeFloatFieldsAndSetFlag0x170_02398D58(Class_02398D58* self, f32 value0, f32 value1)
{
    PAINTSPLASH_FUNC(0x02398D58, void, self, value0, value1);
    self->field_0x164 = value0, self->field_0x168 = value1, self->field_0x170 = 1u;
}

VERIFY(0x02398D58, storeFloatFieldsAndSetFlag0x170_02398D58);
