#include "paintsplash.h"
#include "Class_022B0D24.h"

static void incrementField0x0_022B0DDC(Class_022B0D24* self)
{
    PAINTSPLASH_FUNC(0x022B0DDC, void, self);
    self->field_0x0 += 1u;
}

VERIFY(0x022B0DDC, incrementField0x0_022B0DDC);
