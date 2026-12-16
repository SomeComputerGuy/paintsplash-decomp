#include "paintsplash.h"

struct Object02720CD0 {
    u8 _pad0x88[0x88];
    be<u32> mSlot0x88;
    be<u32> mSlot0x8C;
    be<u32> mSlot0x90;
};

PAINTSPLASH_OFFSET(Object02720CD0, mSlot0x88, 0x88);
PAINTSPLASH_OFFSET(Object02720CD0, mSlot0x8C, 0x8C);
PAINTSPLASH_OFFSET(Object02720CD0, mSlot0x90, 0x90);

static u32 refreshSlots_02720CD0(Object02720CD0* self)
{
    PAINTSPLASH_FUNC(0x02720CD0, u32, self);
    u32 first = gabi::call<u32>(0x02720C64u, self, 1u, self->mSlot0x88.get());
    self->mSlot0x88 = first;
    u32 second = gabi::call<u32>(0x02720C64u, self, 2u, self->mSlot0x8C.get());
    u32 thirdInput = self->mSlot0x90.get(); self->mSlot0x8C = second;
    u32 third = gabi::call<u32>(0x02720C64u, self, 3u, thirdInput);
    self->mSlot0x90 = third;
    return third;
}

VERIFY(0x02720CD0, refreshSlots_02720CD0);
