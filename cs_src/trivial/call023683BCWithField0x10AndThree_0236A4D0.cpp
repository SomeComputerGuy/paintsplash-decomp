#include "paintsplash.h"

struct Obj0236A4D0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj0236A4D0, mField0x10, 0x10);

static u32 call023683BCWithField0x10AndThree_0236A4D0(Obj0236A4D0* self)
{
    PAINTSPLASH_FUNC(0x0236A4D0, u32, self);
    return gabi::call<u32>(0x023683BC, (u32)self->mField0x10, 3u);
}

VERIFY(0x0236A4D0, call023683BCWithField0x10AndThree_0236A4D0);
