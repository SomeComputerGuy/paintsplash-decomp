#include "paintsplash.h"
#include "Class_02246D18.h"

static void setFlag0x2InField0x10AndCall_02247558(Class_02246D18* self)
{
    PAINTSPLASH_FUNC(0x02247558, void, self);
    self->field_0x10 |= 2u;
    gabi::call<void>(0x02246998, self);
}

VERIFY(0x02247558, setFlag0x2InField0x10AndCall_02247558);
