#include "paintsplash.h"
#include "Class_02258E14.h"

static void setFloatFields0x2CAnd0x30_02258F30(Class_02258E14* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02258F30, void, self, first, second);
    self->field_0x2C = first; self->field_0x30 = second;
}

VERIFY(0x02258F30, setFloatFields0x2CAnd0x30_02258F30);
