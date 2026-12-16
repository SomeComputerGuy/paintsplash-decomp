#include "paintsplash.h"

struct Obj023622F0 {
    u8 _pad0x0[0x160];
    be<u32> mField0x160;
    be<u32> mField0x164;
    be<u32> mVtable0x168;
};

PAINTSPLASH_OFFSET(Obj023622F0, mField0x160, 0x160);
PAINTSPLASH_OFFSET(Obj023622F0, mField0x164, 0x164);
PAINTSPLASH_OFFSET(Obj023622F0, mVtable0x168, 0x168);

static void destroy_023622F0(Obj023622F0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023622F0, void, self, flags);
    if (!self)
        return;
    u32 first = self->mField0x164; self->mVtable0x168 = 0x10039C7Cu;
    gabi::call<void>(0x0241406C, first);
    u32 second = self->mField0x160;
    gabi::call<void>(0x0241406C, second);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023622F0, destroy_023622F0);
