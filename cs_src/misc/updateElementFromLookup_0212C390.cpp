#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Element0212C390);

struct Holder0212C390 {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};

struct Self0212C390 {
    u8 _pad0x14[0x14];
    gptr<Holder0212C390> mHolder0x14;
};

struct Found0212C390 {
    u8 _pad0x1F8[0x1F8];
    be<u32> mField0x1F8;
    be<u32> mField0x1FC;
};

struct Quad0212C390 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self0212C390, mHolder0x14, 0x14);
PAINTSPLASH_OFFSET(Holder0212C390, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Found0212C390, mField0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Found0212C390, mField0x1FC, 0x1FC);

static void updateElementFromLookup_0212C390(Self0212C390* self, u32 index, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0212C390, void, self, index, first, second, third);
    Found0212C390* found = gabi::call<Found0212C390*>(0x02159148, self->mHolder0x14->mField0x80.get(), 0u);
    gabi::Local<Quad0212C390> quad;
    quad->mField0x0 = found->mField0x1F8.get(), quad->mField0x4 = found->mField0x1FC.get(), quad->mField0x8 = 0, quad->mField0xC = 0;
    gabi::call<void>(0x0212C224, gabi::at<Element0212C390>(gabi::ea(self) + 0x18u + index * 0x330u), quad.get());
    gabi::call<void>(0x0212C238, gabi::at<Element0212C390>(gabi::ea(self) + 0x18u + index * 0x330u), first, second, third);
}

VERIFY(0x0212C390, updateElementFromLookup_0212C390);
