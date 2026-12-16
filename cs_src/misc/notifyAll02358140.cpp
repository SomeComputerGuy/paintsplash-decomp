#include "paintsplash.h"

struct Slot02358140 {
    u8 _pad0xC[0xC];
    gfn mHandler0xC;
};

struct Elem02358140 {
    u8 _pad0xF8[0xF8];
    gptr<Slot02358140> mSlot0xF8;
};

struct Object02358140 {
    be<u32> mBase0x00;
    be<s32> mCount0x4;
    u8 _pad0x10[0x10 - 8];
    be<u32> mField0x10;
    u8 _pad0x20[0x20 - 0x10 - 4];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Slot02358140, mHandler0xC, 0xC);
PAINTSPLASH_OFFSET(Elem02358140, mSlot0xF8, 0xF8);
PAINTSPLASH_OFFSET(Object02358140, mBase0x00, 0);
PAINTSPLASH_OFFSET(Object02358140, mCount0x4, 0x4);
PAINTSPLASH_OFFSET(Object02358140, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02358140, mField0x20, 0x20);

static u32 notifyAll02358140(Object02358140* self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02358140, u32, self, argR4);
    if (self == nullptr)
        return 0u;
    self->mField0x20 = 0x10039578u;
    for (s32 i = 0; i < self->mCount0x4; i++) {
        u32 elemAddr = self->mBase0x00 + (u32)i * 0x100u;
        Elem02358140* elem = gabi::at<Elem02358140>(elemAddr);
        u32 handler = elem->mSlot0xF8->mHandler0xC.get();
        gabi::call_ptr<void>(handler, elemAddr, 2u);
    }
    gabi::call<void>(0x024140A0, (u32)self->mBase0x00);
    u32 result = gabi::call<u32>(0x02354090, (u32)self->mField0x10, 3u);
    if ((argR4 & 1u) != 0u)
        result = gabi::call<u32>(0x0241406C, self);
    return result;
}

VERIFY(0x02358140, notifyAll02358140);
