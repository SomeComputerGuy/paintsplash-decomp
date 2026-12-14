#include "paintsplash.h"

struct Object026CFF40 {
    be<u32> mField0x0;
    u8 _pad0x4[0x204];
    be<u32> mField0x208;
};

PAINTSPLASH_OFFSET(Object026CFF40, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026CFF40, mField0x208, 0x208);

static void initObjectAndCallTarget_026CFF40(Object026CFF40* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026CFF40, void, self, flags);
    if (!self)
        return;
    self->mField0x0 = 0u;
    self->mField0x208 = self->mField0x0 + (0x100B0000u + 0xFFFFB488u);
    if ((flags & 1u) == 0u)
        return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026CFF40, initObjectAndCallTarget_026CFF40);
