#include "paintsplash.h"
#include "Class_022CB4B8.h"

static void clearField0x8_022CB4B8(Class_022CB4B8* self)
{
    PAINTSPLASH_FUNC(0x022CB4B8, void, self);
    self->field_0x8 = 0u;
}

VERIFY(0x022CB4B8, clearField0x8_022CB4B8);
