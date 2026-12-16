#include "paintsplash.h"

struct Linked023933AC {
    u8 _pad0x180[0x180];
    be<u32> mField0x180;
};

struct Object023933AC {
    u8 _pad0x14C[0x14C];
    gptr<Linked023933AC> mField0x14C;
};

PAINTSPLASH_OFFSET(Linked023933AC, mField0x180, 0x180);
PAINTSPLASH_OFFSET(Object023933AC, mField0x14C, 0x14C);

static void refreshLinked_023933AC(Object023933AC* self)
{
    PAINTSPLASH_FUNC(0x023933AC, void, self);
    gabi::call<void>(0x02375A24u, self->mField0x14C.get());
    u32 linked = gabi::call<u32>(0x0237CA5Cu, (u32)self->mField0x14C->mField0x180);
    gabi::call<void>(0x02393338u, self, linked);
}

VERIFY(0x023933AC, refreshLinked_023933AC);
