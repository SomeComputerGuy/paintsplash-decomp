#include "paintsplash.h"
#include "Class_023BE5A4.h"

static u32 incrementCounterField0x18_023BE5A4(Class_023BE5A4* self)
{
    PAINTSPLASH_FUNC(0x023BE5A4, u32, self);
    ++self->field_0x18;
    return 0xFFFFu;
}

VERIFY(0x023BE5A4, incrementCounterField0x18_023BE5A4);
