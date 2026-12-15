#include "paintsplash.h"

struct Nested0229C288 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Nested0229C288, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Nested0229C288, mField0x4, 0x4);

static void releaseNestedObjects0229C288(Nested0229C288* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0229C288, void, self, flags);
    if (!self) return;
    u32 field4 = self->mField0x4;
    if (field4 != 0u) gabi::call<void>(0x02387890u, field4);
    u32 field0 = self->mField0x0;
    if (field0 != 0u) gabi::call<void>(0x02387890u, field0);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x0229C288, releaseNestedObjects0229C288);
