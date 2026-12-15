#include "paintsplash.h"

struct Object026EF9E8 {
    u8 _pad0x2F8[0x2F8];
    be<u32> mField0x2F8;
    u8 _pad0x338[0x338 - 0x2FC];
    be<u32> mField0x338;
    u8 _pad0x340[0x340 - 0x33C];
    be<u32> mField0x340;
};

PAINTSPLASH_OFFSET(Object026EF9E8, mField0x2F8, 0x2F8);
PAINTSPLASH_OFFSET(Object026EF9E8, mField0x338, 0x338);
PAINTSPLASH_OFFSET(Object026EF9E8, mField0x340, 0x340);

static u32 resetObjectFields026EF9E8(Object026EF9E8* self)
{
    PAINTSPLASH_FUNC(0x026EF9E8, u32, self);
    self->mField0x340 = gabi::ea(self);
    {
        self->mField0x2F8 = 0;
    }
    self->mField0x338 = gabi::ea(self);
    u32 first = gabi::call<u32>(0x026DDFBC, self);
    return gabi::call<u32>(0x026E8D8C, first, gabi::ea(self) + 0x308u, 1u);
}

VERIFY(0x026EF9E8, resetObjectFields026EF9E8);
