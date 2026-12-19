#include "paintsplash.h"
#include "Class_02699884.h"

static void clearLowBitOfField0x4_02699884(Class_02699884* self)
{
    PAINTSPLASH_FUNC(0x02699884, void, self);
    self->field_0x4 = (u16)(self->field_0x4.get() & 0xFFFEu);
}

VERIFY(0x02699884, clearLowBitOfField0x4_02699884);
