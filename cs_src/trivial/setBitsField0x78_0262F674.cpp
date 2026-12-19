#include "paintsplash.h"
#include "Class_0262EB5C.h"

static void setBitsField0x78_0262F674(Class_0262EB5C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0262F674, void, self, value);
    self->field_0x78 |= value;
}

VERIFY(0x0262F674, setBitsField0x78_0262F674);
