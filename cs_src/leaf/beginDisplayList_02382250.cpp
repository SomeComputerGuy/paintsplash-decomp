#include "paintsplash.h"
#include "Class_02382250.h"

static void beginDisplayList_02382250(Class_02382250* self)
{
    PAINTSPLASH_FUNC(0x02382250, void, self);
    if (self->field_0x13C == 0) return;
    gabi::call<void>(0x02376190, (u32)self->field_0x140);
}

VERIFY(0x02382250, beginDisplayList_02382250);
