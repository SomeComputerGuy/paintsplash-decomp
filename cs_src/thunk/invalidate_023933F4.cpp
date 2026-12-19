#include "paintsplash.h"
#include "Class_023933F4.h"

static void invalidate_023933F4(Class_023933F4* self)
{
    PAINTSPLASH_FUNC(0x023933F4, void, self);
    if (!self)
        return;
    gabi::call<void>(0xC0004F70u, 0x12u, (u32)self->field_0x24, (u32)self->field_0x20);
}

VERIFY(0x023933F4, invalidate_023933F4);
