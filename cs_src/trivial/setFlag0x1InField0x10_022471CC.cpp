#include "paintsplash.h"
#include "Class_02246D18.h"

static void setFlag0x1InField0x10_022471CC(Class_02246D18* self)
{
    PAINTSPLASH_FUNC(0x022471CC, void, self);
    self->field_0x10 |= 1u;
}

VERIFY(0x022471CC, setFlag0x1InField0x10_022471CC);
