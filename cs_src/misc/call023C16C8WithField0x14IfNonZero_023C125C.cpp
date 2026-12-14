#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked023C125C);

struct Object023C125C {
    u8 _pad0x14[0x14];
    gptr<Linked023C125C> mField0x14;
};

PAINTSPLASH_OFFSET(Object023C125C, mField0x14, 0x14);

static u32 call023C16C8WithField0x14IfNonZero_023C125C(Object023C125C* self)
{
    PAINTSPLASH_FUNC(0x023C125C, u32, self);
    Linked023C125C* linked = self->mField0x14.get();
    if (linked == nullptr) {
        return 0;
    }
    return gabi::call<u32>(0x023C16C8, linked);
}

VERIFY(0x023C125C, call023C16C8WithField0x14IfNonZero_023C125C);
