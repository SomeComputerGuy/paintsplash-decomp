#include "paintsplash.h"
#include "Class_02286CFC.h"

static void storeFloatFields_02286CFC(Class_02286CFC* self, f32 value0x44, f32 value0x48, f32 value0x4C)
{
    PAINTSPLASH_FUNC(0x02286CFC, void, self, value0x44, value0x48, value0x4C);
    self->field_0x48 = value0x48, self->field_0x4C = value0x4C, self->field_0x44 = value0x44;
}

VERIFY(0x02286CFC, storeFloatFields_02286CFC);
