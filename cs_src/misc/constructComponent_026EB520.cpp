#include "paintsplash.h"

struct Object026EB520 {
    be<u32> mVtable0x0;
    u8 _pad0x6C[0x6C];
    be<u32> mField0x70;
};

PAINTSPLASH_OFFSET(Object026EB520, mVtable0x0, 0);
PAINTSPLASH_OFFSET(Object026EB520, mField0x70, 0x70);

static void constructComponent_026EB520(Object026EB520* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026EB520, void, self, flags);
    if (self == nullptr) return;
    self->mVtable0x0 = 0x100AB904u;
    self->mField0x70 = self->mVtable0x0.get() + 0x38u;
    gabi::call<void>(0x026EB3D8, self);
    gabi::call<void>(0x026EB4A4, self, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026EB520, constructComponent_026EB520);
