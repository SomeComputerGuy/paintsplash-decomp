#include "paintsplash.h"
#include "Class_1008EE70.h"

static void setFieldsF8And114_02614738(Class_1008EE70* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02614738, void, self, value);
    self->field_0x114 = value, self->field_0xF8 = value;
}

VERIFY(0x02614738, setFieldsF8And114_02614738);
