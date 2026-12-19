#include "paintsplash.h"
#include "Class_02121F64.h"

static void clearByte1304_02121F64(Class_02121F64* self)
{
    PAINTSPLASH_FUNC(0x02121F64, void, self);
    self->field_0x1304 = 0;
}

VERIFY(0x02121F64, clearByte1304_02121F64);
