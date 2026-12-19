#include "paintsplash.h"
#include "Class_1003EE20.h"

static void clearField_0239D1D8(Class_1003EE20* self)
{
    PAINTSPLASH_FUNC(0x0239D1D8, void, self);
    self->field_0x64 = 0;
}

VERIFY(0x0239D1D8, clearField_0239D1D8);
