#include "paintsplash.h"
#include "Class_0221936C.h"

static void initializeObject_0221936C(Class_0221936C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0221936C, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->field_0x10 = 0x10024C24u;
    gabi::call<void>(0x0274616C, self->field_0x0.get(), 0xFFFFFFFFu, 0x14u, 0x02219358u, 1u);
    gabi::call<void>(0x024140A0, self->field_0x4.get());
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0221936C, initializeObject_0221936C);
