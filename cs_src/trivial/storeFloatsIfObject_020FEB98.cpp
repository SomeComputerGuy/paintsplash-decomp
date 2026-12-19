#include "paintsplash.h"
#include "Class_020FEB98.h"

static void storeFloatsIfObject_020FEB98(Class_020FEB98* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x020FEB98, void, self, first, second);
    if (!self) return;
    self->field_0x4 = second; self->field_0x0 = first;
}

VERIFY(0x020FEB98, storeFloatsIfObject_020FEB98);
