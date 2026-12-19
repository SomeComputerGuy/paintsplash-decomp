#include "paintsplash.h"
#include "Class_0225BD5C.h"

static void storeFloatsToFields0x2DC_0225BD5C(Class_0225BD5C* self, f32 f1, f32 f2, f32 f3)
{
    PAINTSPLASH_FUNC(0x0225BD5C, void, self, f1, f2, f3);
    self->field_0x2E0 = f2, self->field_0x2E4 = f3, self->field_0x2DC = f1;
}

VERIFY(0x0225BD5C, storeFloatsToFields0x2DC_0225BD5C);
