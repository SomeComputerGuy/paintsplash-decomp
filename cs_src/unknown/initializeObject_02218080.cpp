#include "paintsplash.h"
#include "Class_02218080.h"

static void initializeObject_02218080(Class_02218080* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02218080, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->field_0x10 = 0x10024C14u;
    gabi::call<void>(0x0274616C, self->field_0x0.get(), 0xFFFFFFFFu, 0x14u, 0x0221806Cu, 1u);
    gabi::call<void>(0x024140A0, self->field_0x4.get());
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02218080, initializeObject_02218080);
