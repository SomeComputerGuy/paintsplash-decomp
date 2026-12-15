#include "paintsplash.h"

struct Embedded026797BC {
    be<u32> mField0x0;
};

struct Object026797BC {
    u8 _pad0x4[0x4];
    Embedded026797BC mEmbedded0x4;
};

PAINTSPLASH_OFFSET(Object026797BC, mEmbedded0x4, 0x4);

static void releaseEmbeddedObject_026797BC(Object026797BC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026797BC, void, self, flags);
    if (!self) return;
    if (&self->mEmbedded0x4 != nullptr) {
        gabi::call<void>(0x02679FD0, &self->mEmbedded0x4);
    }
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026797BC, releaseEmbeddedObject_026797BC);
