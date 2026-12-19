#include "paintsplash.h"
#include "Class_022526B8.h"

static void copyFields022526B8(Class_022526B8* self)
{
    PAINTSPLASH_FUNC(0x022526B8, void, self);
    self->field_0xC = self->field_0x8; self->field_0x20 = self->field_0x1C;
}

VERIFY(0x022526B8, copyFields022526B8);
