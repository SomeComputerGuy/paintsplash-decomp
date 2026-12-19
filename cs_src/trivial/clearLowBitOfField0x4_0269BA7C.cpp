#include "paintsplash.h"
#include "Class_0269BA7C.h"

static void clearLowBitOfField0x4_0269BA7C(Class_0269BA7C* self)
{
    PAINTSPLASH_FUNC(0x0269BA7C, void, self);
    self->field_0x4 = (u16)(self->field_0x4.get() & 0xFFFEu);
}

VERIFY(0x0269BA7C, clearLowBitOfField0x4_0269BA7C);
