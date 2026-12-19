#include "paintsplash.h"
#include "Class_025DA5A8.h"

static void clearByte0x73_025DA5A8(Class_025DA5A8* self)
{
    PAINTSPLASH_FUNC(0x025DA5A8, void, self);
    self->field_0x73 = 0;
}

VERIFY(0x025DA5A8, clearByte0x73_025DA5A8);
