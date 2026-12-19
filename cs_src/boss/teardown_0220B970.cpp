#include "paintsplash.h"
#include "Class_0220B970.h"

static void teardown_0220B970(Class_0220B970* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0220B970, void, self, flags);
    if (self == NULL) {
        return;
    }
    gabi::call<void>(0x0241406C, self->field_0x124C.get());
    gabi::call<void>(0xC0004A48, (u8*)self + 0x28, 2);
    gabi::call<void>(0xC0004A50, self, 2);
    if ((flags & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0220B970, teardown_0220B970);
