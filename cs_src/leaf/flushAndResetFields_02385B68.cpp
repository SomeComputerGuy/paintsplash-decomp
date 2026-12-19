#include "paintsplash.h"
#include "Class_02385B68.h"

static void flushAndResetFields_02385B68(Class_02385B68* self)
{
    PAINTSPLASH_FUNC(0x02385B68, void, self);
    gabi::call<void>(0x023761FC, self->field_0x138.get());
    gabi::call<void>(0x02376214, self->field_0x138.get());
    gabi::call<void>(0xC0004EA0u);
    gabi::call<void>(0x02376230, self->field_0x138.get());
    gabi::call<void>(0x023857CC, self);
    gabi::call<void>(0x02364174, self->field_0x1E0.get(), 3u);
    u32 second = self->field_0x1E4;
    self->field_0x1E0 = 0u, gabi::call<void>(0x02364174, second, 3u), self->field_0x1E4 = 0u;
}

VERIFY(0x02385B68, flushAndResetFields_02385B68);
