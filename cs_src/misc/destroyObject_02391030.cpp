#include "paintsplash.h"
#include "Class_02391030.h"

static void destroyObject_02391030(Class_02391030* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02391030, void, self, flags);
    if (gabi::ea(self) == 0) return;
    if ((gabi::ea(self) + 0x2Cu) != 0) gabi::call<void>(0x02390D64u, self->field_0x2C.get(), 3u);
    if ((gabi::ea(self) + 0x28u) != 0) gabi::call<void>(0x02390C64u, self->field_0x28.get(), 3u);
    if ((gabi::ea(self) + 0xCu) != 0) gabi::call<void>(0x024140A0u, self->field_0xC.get());
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406Cu, gabi::ea(self));
}

VERIFY(0x02391030, destroyObject_02391030);
