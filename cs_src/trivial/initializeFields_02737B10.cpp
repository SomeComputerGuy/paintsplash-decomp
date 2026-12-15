#include "paintsplash.h"

struct Initializable02737B10 {
    u8 _pad0x0[0x4C];
    be<u32> mField0x4C;
    be<u32> mField0x50;
    u8 _pad0x54[4];
    be<u32> mField0x58;
    be<u32> mField0x5C;
    be<u32> mField0x60;
    u8 _pad0x64[4];
    be<u32> mField0x68;
    be<u32> mField0x6C;
    be<u32> mField0x70;
    be<u32> mField0x74;
    be<u32> mField0x78;
    be<u32> mField0x7C;
    be<u32> mField0x80;
    be<u32> mField0x84;
    be<u32> mField0x88;
    be<u32> mField0x8C;
    be<u32> mField0x90;
    be<u32> mField0x94;
    be<u32> mField0x98;
    u8 _pad0x9C[4];
    be<u32> mField0xA0;
    be<u32> mField0xA4;
    be<u32> mField0xA8;
};

PAINTSPLASH_OFFSET(Initializable02737B10, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x94, 0x94);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(Initializable02737B10, mField0xA8, 0xA8);
PAINTSPLASH_SIZE(Initializable02737B10, 0xAC);

static u32 initializeFields_02737B10(Initializable02737B10* self)
{
    PAINTSPLASH_FUNC(0x02737B10, u32, self);
    u32 result = gabi::call<u32>(0x0271EE98, self);
    self->mField0x4C = 8u, self->mField0x50 = 0x10u, self->mField0x58 = 0u, self->mField0x5C = 0u,
    self->mField0x60 = 0u, self->mField0x68 = 0u, self->mField0x6C = 0u, self->mField0x70 = 0u,
    self->mField0x74 = 0u, self->mField0x78 = 0xFFFFFFFFu, self->mField0x7C = 0xFFFFFFFFu,
    self->mField0x80 = 0xFFFFFFFFu, self->mField0x84 = 0xFFFFFFFFu, self->mField0x88 = 0xFFFFFFFFu,
    self->mField0x8C = 0xFFFFFFFFu, self->mField0x90 = 0xFFFFFFFFu, self->mField0x94 = 0xFFFFFFFFu,
    self->mField0x98 = 0u, self->mField0xA0 = 0u, self->mField0xA4 = 0u, self->mField0xA8 = 0u;
    return result;
}

VERIFY(0x02737B10, initializeFields_02737B10);
