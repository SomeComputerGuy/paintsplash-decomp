#include "paintsplash.h"
#include "Class_020274A0.h"

static u32 incrementField0_020274A0(Class_020274A0* self)
{
    PAINTSPLASH_FUNC(0x020274A0, u32, self);
    self->field_0x0 += 1;
    return self->field_0x0;
}

VERIFY(0x020274A0, incrementField0_020274A0);
