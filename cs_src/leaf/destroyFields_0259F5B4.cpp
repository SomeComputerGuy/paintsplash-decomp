#include "paintsplash.h"
#include "Class_0259F5B4.h"

static void destroyFields_0259F5B4(Class_0259F5B4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0259F5B4, void, self, flags);
    if (!self) return;
    self->field_0x10 = 0x10086C38u;
    gabi::call<void>(0x0241413C, self->field_0x34.get());
    gabi::call<void>(0x0241413C, self->field_0x30.get());
    gabi::call<void>(0x0241413C, self->field_0x2C.get());
    gabi::call<void>(0x0241413C, self->field_0x28.get());
    gabi::call<void>(0x0241413C, self->field_0x24.get());
    gabi::call<void>(0x0259C484, self->field_0x18.get(), 3u);
    gabi::call<void>(0x0241413C, self->field_0x14.get());
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0259F5B4, destroyFields_0259F5B4);
