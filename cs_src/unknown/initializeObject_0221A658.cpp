#include "paintsplash.h"
#include "Class_0221A658.h"

static void initializeObject_0221A658(Class_0221A658* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0221A658, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->field_0x10 = 0x10024C34u;
    gabi::call<void>(0x0274616C, self->field_0x0.get(), 0xFFFFFFFFu, 0x14u, 0x0221A644u, 1u);
    gabi::call<void>(0x024140A0, self->field_0x4.get());
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0221A658, initializeObject_0221A658);
