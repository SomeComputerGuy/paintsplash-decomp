#include "paintsplash.h"
#include "Class_02666DAC.h"

static u32 getLinkedOrEmbedded_02666DAC(Class_02666DAC* self)
{
    PAINTSPLASH_FUNC(0x02666DAC, u32, self);
    if (self->field_0x24 < 0x10u) return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x02666DAC, getLinkedOrEmbedded_02666DAC);
