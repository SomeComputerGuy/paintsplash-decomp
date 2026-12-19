#include "paintsplash.h"
#include "Class_023778F4.h"

static u32 replaceLinkedObject023778F4(Class_023778F4* self, u32 replacement)
{
    PAINTSPLASH_FUNC(0x023778F4, u32, self, replacement);
    u32 old = self->field_0x8;
    if (old != 0) {
        gabi::call<void>(0x0237A044, old, self);
    }
    gabi::call<void>(0x02379F88, (self->field_0x8 = replacement, replacement), self);
    return old;
}

VERIFY(0x023778F4, replaceLinkedObject023778F4);
