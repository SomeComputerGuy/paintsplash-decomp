#include "paintsplash.h"

struct Object0236F92C {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object0236F92C, mField0x28, 0x28);

static void releaseObjectField0x28_0236F92C(Object0236F92C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236F92C, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241413C, self->mField0x28.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236F92C, releaseObjectField0x28_0236F92C);
