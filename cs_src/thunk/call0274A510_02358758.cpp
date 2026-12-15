#include "paintsplash.h"

struct Args02358758 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Args02358758, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Args02358758, mField0x8, 0x8);

static u32 call0274A510_02358758(Args02358758* self)
{
    PAINTSPLASH_FUNC(0x02358758, u32, self);
    return gabi::call<u32>(0x0274A510, (u32)self->mField0x4, (u32)self->mField0x8, 0x14u, 0x02358728u);
}

VERIFY(0x02358758, call0274A510_02358758);
