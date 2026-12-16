#include "paintsplash.h"

struct Object0236C324 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object0236C324, mField0x28, 0x28);

static void releaseObjectField0x28_0236C324(Object0236C324* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236C324, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241413C, self->mField0x28.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236C324, releaseObjectField0x28_0236C324);
