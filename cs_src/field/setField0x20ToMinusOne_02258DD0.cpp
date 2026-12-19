#include "paintsplash.h"
#include "Class_02258DD0.h"

static void setField0x20ToMinusOne_02258DD0(Class_02258DD0* self)
{
    PAINTSPLASH_FUNC(0x02258DD0, void, self);
    self->field_0x20 = 0xFFFFFFFFu;
}

VERIFY(0x02258DD0, setField0x20ToMinusOne_02258DD0);
