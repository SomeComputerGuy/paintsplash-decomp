#include "paintsplash.h"
#include "Class_0246A25C.h"

static void storeTripleFloat_0246A25C(Class_0246A25C* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x0246A25C, void, self, x, y, z);
    if (gabi::ea(self) == 0) return;
    self->field_0x4 = y; self->field_0x0 = x; self->field_0x8 = z;
}

VERIFY(0x0246A25C, storeTripleFloat_0246A25C);
