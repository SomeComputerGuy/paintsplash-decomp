#include "paintsplash.h"
#include "Class_02437DFC.h"

static void initFields_02437DFC(Class_02437DFC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02437DFC, void, self, value);
    self->field_0xB4 = value, self->field_0xB0 = 1, self->field_0xA8 = 0x7CBu, self->field_0xAC = 0x848u;
}

VERIFY(0x02437DFC, initFields_02437DFC);
