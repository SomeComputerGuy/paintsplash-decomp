#include "paintsplash.h"
#include "Class_02371C5C.h"

static void setFloatFields0x4CAnd0x50_02371C5C(Class_02371C5C* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02371C5C, void, self, first, second);
    self->field_0x4C = first; self->field_0x50 = second;
}

VERIFY(0x02371C5C, setFloatFields0x4CAnd0x50_02371C5C);
