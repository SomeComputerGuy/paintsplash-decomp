#include "paintsplash.h"

struct Obj022DEAE8 {
    u8 _pad0x4[0x4];
    be<u32> mVTable0x4;
};

PAINTSPLASH_OFFSET(Obj022DEAE8, mVTable0x4, 0x4);

static void initializeAndMaybeFlush_022DEAE8(Obj022DEAE8* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x022DEAE8, void, self, flag);
    if (self == nullptr)
        return;
    self->mVTable0x4 = 0x10033A7Cu; gabi::call<void>(0x022509B8, gabi::at<u8>(gabi::ea(self) + 0xCu)); gabi::call<void>(0x02250A70, gabi::at<u8>(gabi::ea(self) + 0xCu), 2u);
    if ((flag & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022DEAE8, initializeAndMaybeFlush_022DEAE8);
