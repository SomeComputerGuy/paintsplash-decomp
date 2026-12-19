#include "paintsplash.h"
#include "Class_0215CFB8.h"

static void init_0215CFB8(Class_0215CFB8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0215CFB8, void, self, flags);
    if (self != nullptr) {
        self->field_0x1E0 = 0x1001B738;
        gabi::call<void>(0x0215D880, self, 0u);
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0215CFB8, init_0215CFB8);
