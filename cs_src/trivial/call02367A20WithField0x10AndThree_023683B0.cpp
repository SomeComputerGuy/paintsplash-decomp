#include "paintsplash.h"

struct Obj023683B0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj023683B0, mField0x10, 0x10);

static u32 call02367A20WithField0x10AndThree_023683B0(Obj023683B0* self)
{
    PAINTSPLASH_FUNC(0x023683B0, u32, self);
    return gabi::call<u32>(0x02367A20, (u32)self->mField0x10, 3u);
}

VERIFY(0x023683B0, call02367A20WithField0x10AndThree_023683B0);
