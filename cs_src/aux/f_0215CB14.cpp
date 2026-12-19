#include "paintsplash.h"
#include "Class_0215CB14.h"

static void init_0215CB14(Class_0215CB14* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0215CB14, void, self, flags);
    if (self != nullptr) {
        self->field_0x1E0 = 0x1001B5B8;
        gabi::call<void>(0x0215D880, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0215CB14, init_0215CB14);
