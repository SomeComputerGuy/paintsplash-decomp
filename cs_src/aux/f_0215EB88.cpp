#include "paintsplash.h"
#include "Class_0215EB88.h"

static void init_0215EB88(Class_0215EB88* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0215EB88, void, self, flags);
    if (self != nullptr) {
        self->field_0x1E0 = 0x1001B95C;
        gabi::call<void>(0x0215D880, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0215EB88, init_0215EB88);
