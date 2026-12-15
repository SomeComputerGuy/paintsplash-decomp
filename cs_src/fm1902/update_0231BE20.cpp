#include "paintsplash.h"

struct Inner0231BE20 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Self0231BE20 {
    u8 _pad0xA60[0xA60];
    be<u32> mCount0xA60;
};

PAINTSPLASH_OFFSET(Inner0231BE20, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self0231BE20, mCount0xA60, 0xA60);

struct Out0231BE20 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(Out0231BE20, mSecond, 0x04);

struct FrameLayout0231BE20 {
    u8 _pad0x08[0x08];
    Out0231BE20 mLocal;
};

PAINTSPLASH_OFFSET(FrameLayout0231BE20, mLocal, 0x08);

static u32 update_0231BE20(Self0231BE20* self)
{
    PAINTSPLASH_FUNC(0x0231BE20, u32, self);
    u32 innerAddr = gabi::call<u32>(0x0225B5D8, self);
    Inner0231BE20* inner = gabi::at<Inner0231BE20>(innerAddr);
    if ((((inner->mField0x18 >> 7) & 1u)) == 0)
        return innerAddr;
    s32 count = (s32)self->mCount0xA60;
    if (count == 0)
        return gabi::call<u32>(0x0231BDC0, self);
    count -= 1;
    self->mCount0xA60 = (u32)count;
    u32 check = gabi::call<u32>(0x0231BCC8, self);
    if (check == 0)
        return check;
    gabi::FrameLocal<Out0231BE20> out((u32)offsetof(FrameLayout0231BE20, mLocal));
    gabi::call<u32>(0x0231BD0C, self, (u32)count, out.get(), &out->mSecond);
    u32 first = out->mFirst; u32 second = out->mSecond;
    return gabi::call<u32>(0x0231BD80, self, 2u, first, second);
}

VERIFY(0x0231BE20, update_0231BE20);
