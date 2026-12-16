#include "paintsplash.h"

struct Object0271F910 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
    be<u32> mField0x54;
    be<u32> mField0x58;
    be<u32> mField0x5C;
    be<u32> mField0x60;
    be<u32> mField0x64;
    be<u32> mField0x68;
    be<u32> mField0x6C;
    be<u32> mField0x70;
    be<u32> mField0x74;
    be<u32> mField0x78;
    be<u32> mField0x7C;
    u8 _pad0x80[0x8];
    be<u32> mField0x88;
    be<u32> mField0x8C;
    be<u32> mField0x90;
    be<u32> mField0x94;
};

PAINTSPLASH_OFFSET(Object0271F910, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object0271F910, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object0271F910, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object0271F910, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Object0271F910, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object0271F910, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object0271F910, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Object0271F910, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object0271F910, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Object0271F910, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Object0271F910, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Object0271F910, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Object0271F910, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object0271F910, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Object0271F910, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Object0271F910, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Object0271F910, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Object0271F910, mField0x94, 0x94);

static void initializeObject0271F910(Object0271F910* self)
{
    PAINTSPLASH_FUNC(0x0271F910, void, self);
    gabi::call<void>(0x0272E7A0, self), self->mField0x7C = 0u, self->mField0x50 = 0u, self->mField0x94 = 0u, self->mField0x88 = 0xFFFFFFFFu, self->mField0x64 = 0u, self->mField0x90 = 0xFFFFFFFFu, self->mField0x48 = 0u, self->mField0x6C = 0u, self->mField0x54 = 0u, self->mField0x68 = 0u, self->mField0x60 = 0u, self->mField0x70 = 0u, self->mField0x4C = 0u, self->mField0x74 = 0u, self->mField0x5C = 0u, self->mField0x78 = 0u, self->mField0x8C = 0xFFFFFFFFu, self->mField0x58 = 0u;
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(gabi::ea(self) + 0x80u), 2u);
}

VERIFY(0x0271F910, initializeObject0271F910);
