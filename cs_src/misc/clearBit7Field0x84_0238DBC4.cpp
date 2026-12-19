#include "paintsplash.h"
#include "Class_021C74B4.h"

static void clearBit7Field0x84_0238DBC4(Class_021C74B4* self)
{
    PAINTSPLASH_FUNC(0x0238DBC4, void, self);
    self->field_0x84 &= 0xFFFFFF7Fu;
}

VERIFY(0x0238DBC4, clearBit7Field0x84_0238DBC4);
