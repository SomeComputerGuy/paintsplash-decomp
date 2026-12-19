#include "paintsplash.h"
#include "Class_0210F3B4.h"

static void storeFloatPair_0210F3B4(Class_0210F3B4* self, f32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x0210F3B4, void, self, arg1, arg2);
    self->field_0x0 = arg1, self->field_0x4 = arg2;
}

VERIFY(0x0210F3B4, storeFloatPair_0210F3B4);
