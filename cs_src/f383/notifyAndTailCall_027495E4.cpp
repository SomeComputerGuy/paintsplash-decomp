#include "paintsplash.h"

struct Self027495E4 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self027495E4, mField0xC, 0xC);

static u32 notifyAndTailCall_027495E4(u32 argR3, u32 argR4, Self027495E4* self)
{
    PAINTSPLASH_FUNC(0x027495E4, u32, argR3, argR4, self);
    u32 resolved = gabi::call<u32>(0x0274E500, argR3); if (resolved == 0u) return gabi::tail_ptr<u32>(0x0274E514u, 0u); if (self == nullptr) return gabi::tail_ptr<u32>(0x0274E514u, 0u); u32 seed = gabi::call<u32>(0x0274B2C8, argR4); if ((s32)seed == -1) return gabi::tail_ptr<u32>(0x0274E514u, 0u); u32 checked = gabi::call<u32>(0x02749864, self); if (checked == 0u) gabi::call<void>(0x027497C8, self); gabi::call<void>(0x02749814, self); u32 flags = self->mField0xC; u32 lowBits = ((flags >> 2) & 1u) + ((flags >> 1) & 1u) + (flags & 1u); if (lowBits != 0u) gabi::call<void>(0x02749AFC, self); u32 notified = gabi::call<u32>(0x0274DC28, resolved, seed); u32 updated = gabi::call<u32>(0x0274B3A8, self, notified, seed); gabi::call<void>(0x0274983C, self); if (updated == 0u) gabi::call<void>(0x027497E4, self); return gabi::tail_ptr<u32>(0x0274E514u, updated);
}

VERIFY(0x027495E4, notifyAndTailCall_027495E4);
