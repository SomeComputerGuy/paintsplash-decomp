#include "paintsplash.h"
#include "Class_0214E0FC.h"

static void storeFloatTriple_0214E638(Class_0214E0FC* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x0214E638, void, self, x, y, z);
    self->field_0x304 = x; self->field_0x308 = y; self->field_0x30C = z;
}

VERIFY(0x0214E638, storeFloatTriple_0214E638);
