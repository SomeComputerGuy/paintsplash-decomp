#include "paintsplash.h"
#include "Class_0235C5C0.h"

static void destroyObject_0235C5C0(Class_0235C5C0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0235C5C0, void, self, flags);
    if (gabi::ea(self) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406C, self->field_0x28.get());
    u32 inner = self->field_0x0.get();
    if (inner != 0u) {
        u32 mid = gabi::load<u32>(inner + 0x168u);
        u32 fn = gabi::load<u32>(mid + 0xCu);
        gabi::call_ptr<void>(fn, gabi::at<void>(inner), 3u);
    }
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, gabi::ea(self));
    }
}

VERIFY(0x0235C5C0, destroyObject_0235C5C0);
