#include "paintsplash.h"
#include "Class_0225C928.h"

static void initField0x549_0225C928(Class_0225C928* self)
{
    PAINTSPLASH_FUNC(0x0225C928, void, self);
    if (self->field_0x548 != 0) {
        gabi::call<void>(0x021C7BCC, gabi::call<u32>(0x0225A598, self));
        self->field_0x549 = 1;
    }
}

VERIFY(0x0225C928, initField0x549_0225C928);
