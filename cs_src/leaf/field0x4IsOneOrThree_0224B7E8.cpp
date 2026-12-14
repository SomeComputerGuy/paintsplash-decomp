#include "paintsplash.h"

struct Obj0224B7E8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj0224B7E8, mField0x4, 0x4);

static u32 field0x4IsOneOrThree_0224B7E8(Obj0224B7E8* self)
{
    PAINTSPLASH_FUNC(0x0224B7E8, u32, self);
    u32 field0x4 = self->mField0x4;
    if (field0x4 == 1u) return 1u;
    if (field0x4 == 3u) return 1u;
    return 0u;
}

VERIFY(0x0224B7E8, field0x4IsOneOrThree_0224B7E8);
