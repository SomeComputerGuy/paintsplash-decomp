#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Inner02395B30);

struct Object02395B30 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02395B30, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02395B30, mField0x14, 0x14);

static void forwardIfArgBelowField0x14_02395B30(Object02395B30* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x02395B30, void, self, arg2, arg3);
    if ((s32)arg2 >= (s32)self->mField0x14) return;
    gabi::tail_ptr<void>(0x026A3BD8, gabi::at<Inner02395B30>(gabi::ea(self) + 4u), (u32)self->mField0x10, arg2, arg3);
}

VERIFY(0x02395B30, forwardIfArgBelowField0x14_02395B30);
