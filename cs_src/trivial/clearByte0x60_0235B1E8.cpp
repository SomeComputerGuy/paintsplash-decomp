#include "paintsplash.h"
#include "Class_0235B1F4.h"

static void clearByte0x60_0235B1E8(Class_0235B1F4* self)
{
    PAINTSPLASH_FUNC(0x0235B1E8, void, self);
    self->field_0x60 = 0;
}

VERIFY(0x0235B1E8, clearByte0x60_0235B1E8);
