#include "paintsplash.h"
#include "Class_02262B28.h"

static void call0225DF18IfFlagsSet_02262B28(Class_02262B28* self)
{
    PAINTSPLASH_FUNC(0x02262B28, void, self);
    if (self->field_0x54A != 0 || self->field_0x54B != 0) {
        gabi::call<void>(0x0225DF18, self);
    }
}

VERIFY(0x02262B28, call0225DF18IfFlagsSet_02262B28);
