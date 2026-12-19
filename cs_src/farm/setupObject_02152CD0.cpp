#include "paintsplash.h"
#include "Class_02152D30.h"

static void setupObject_02152CD0(Class_02152D30* self)
{
    PAINTSPLASH_FUNC(0x02152CD0, void, self);
    u32 first = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x458u);
    u32 second = gabi::call<u32>(0x02134AD0, first);
    u32 inner = *gabi::at<be<u32>>(self->field_0x26C + 0x2Cu);
    gabi::call<void>(0x021612D0, second, inner, 0u, 1u, 0u);
    self->field_0x454 = gabi::call<u32>(0x02413CF0, 15u);
    self->field_0x46C = 1;
}

VERIFY(0x02152CD0, setupObject_02152CD0);
