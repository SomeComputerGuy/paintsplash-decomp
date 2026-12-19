#include "paintsplash.h"
#include "Class_023BBF2C.h"

static void cleanupObject_023BBF2C(Class_023BBF2C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BBF2C, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x0241406C, self->field_0x2C.get());
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x023BBF2C, cleanupObject_023BBF2C);
