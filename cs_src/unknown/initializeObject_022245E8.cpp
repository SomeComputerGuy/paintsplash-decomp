#include "paintsplash.h"
#include "Class_022245E8.h"

static void initializeObject_022245E8(Class_022245E8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022245E8, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->field_0x10 = 0x10024E24u;
    gabi::call<void>(0x0274616C, self->field_0x0.get(), 0xFFFFFFFFu, 0x14u, 0x022245D4u, 1u);
    gabi::call<void>(0x024140A0, self->field_0x4.get());
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022245E8, initializeObject_022245E8);
