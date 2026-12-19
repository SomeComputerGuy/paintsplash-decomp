#include "paintsplash.h"
#include "Class_10046BF0.h"

static void clearObjectFlags024318B8(Class_10046BF0* self)
{
    PAINTSPLASH_FUNC(0x024318B8, void, self);
    if (self->field_0xC9 != 0)
        self->field_0xC9 = 0;
    if (self->field_0xC8 == 0)
        return;
    u32 linked = gabi::call<u32>(0x0269A1E4, gabi::ea(self) + 0x94u, 0u);
    gabi::call<void>(0x0241406C, linked);
    gabi::call<void>(0x024140A0, self->field_0xB4.get());
    gabi::call<void>(0x024140A0, self->field_0xB8.get());
    self->field_0xC8 = 0;
}

VERIFY(0x024318B8, clearObjectFlags024318B8);
