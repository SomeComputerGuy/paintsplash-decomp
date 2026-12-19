#include "paintsplash.h"
#include "Class_025A091C.h"

static void clearByteField0x10_0269711C(Class_025A091C* self)
{
    PAINTSPLASH_FUNC(0x0269711C, void, self);
    self->field_0x10 = 0;
}

VERIFY(0x0269711C, clearByteField0x10_0269711C);
