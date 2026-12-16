#include "paintsplash.h"

struct Self020FD004 {
    be<u32> mField0x0;
    u8 _pad0x8[0x8 - 0x4];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self020FD004, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self020FD004, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self020FD004, mField0xC, 0xC);

static u32 releaseHeld020FD004(Self020FD004* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x020FD004, u32, self, flag);
    u32 result = gabi::ea(self);
    if (self == nullptr)
        return result;
    u32 first = self->mField0x8;
    self->mField0x0 = 0x10013040u ^ (u32)first ^ (u32)first;
    if (first != 0) {
        gabi::call<void>(0x020FCAA4, first, 2u);
        result = gabi::call_ptr<u32>(*gabi::at<be<u32>>(0x100B3338u), first);
    }
    u32 second = self->mField0xC;
    self->mField0x8 = (u32)second ^ (u32)second;
    if (second != 0) {
        gabi::call<void>(0x020FCAA4, second, 2u);
        result = gabi::call_ptr<u32>(*gabi::at<be<u32>>(0x100B3338u), second);
    }
    u32 bit = flag & 1u;
    self->mField0xC = bit ^ bit;
    if (bit != 0)
        result = gabi::call<u32>(0x0241406C, self);
    return result;
}

VERIFY(0x020FD004, releaseHeld020FD004);
