#include "paintsplash.h"

struct Object023BBF2C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object023BBF2C, mField0x2C, 0x2C);

static void cleanupObject_023BBF2C(Object023BBF2C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BBF2C, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x0241406C, self->mField0x2C.get());
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x023BBF2C, cleanupObject_023BBF2C);
