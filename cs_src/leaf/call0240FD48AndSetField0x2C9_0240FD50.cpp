#include "paintsplash.h"
#include "Class_0240FD50.h"

static void call0240FD48AndSetField0x2C9_0240FD50(Class_0240FD50* self)
{
    PAINTSPLASH_FUNC(0x0240FD50, void, self);
    gabi::call<void>(0x0240A79C, self);
    gabi::call<void>(0x0240FD48, self, 1u);
    self->field_0x2C9 = 1u;
}

VERIFY(0x0240FD50, call0240FD48AndSetField0x2C9_0240FD50);
