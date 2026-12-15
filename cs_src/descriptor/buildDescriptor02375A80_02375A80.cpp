#include "paintsplash.h"

struct Temp02375A80 {
    be<u16> mFirst0x0;
    be<u16> mSecond0x2;
    be<u32> mThird0x4;
    be<u16> mFourth0x8;
    be<u16> mFifth0xA;
    be<u32> mSixth0xC;
};

struct Descriptor02375A80 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x10];
    gptr<void> mSelf0x20;
};

PAINTSPLASH_OFFSET(Temp02375A80, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Temp02375A80, mSecond0x2, 0x2);
PAINTSPLASH_OFFSET(Temp02375A80, mThird0x4, 0x4);
PAINTSPLASH_OFFSET(Temp02375A80, mFourth0x8, 0x8);
PAINTSPLASH_OFFSET(Temp02375A80, mFifth0xA, 0xA);
PAINTSPLASH_OFFSET(Temp02375A80, mSixth0xC, 0xC);
PAINTSPLASH_OFFSET(Descriptor02375A80, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Descriptor02375A80, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Descriptor02375A80, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Descriptor02375A80, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Descriptor02375A80, mSelf0x20, 0x20);

static void* buildDescriptor02375A80_02375A80(void* self)
{
    PAINTSPLASH_FUNC(0x02375A80, void*, self);
    gabi::FrameLocal<Temp02375A80> temp(0x8);
    gabi::FrameLocal<Descriptor02375A80> descriptor((temp, 0x18u));
    gabi::call<void>(0x02361DD8, gabi::at<void>(*gabi::at<be<u32>>(gabi::ea(self) + 0x164u))), temp->mSecond0x2 = 0xFFFFu, temp->mThird0x4 = 0x0235D568u, temp->mFirst0x0 = 0, descriptor->mField0x4 = *gabi::at<be<u32>>(gabi::ea(self) + 0x1C0u), temp->mFourth0x8 = 0, temp->mSixth0xC = 0x02363F90u, temp->mFifth0xA = 0xFFFFu, descriptor->mField0xC = temp->mSixth0xC, descriptor->mField0x8 = *gabi::at<be<u32>>(gabi::ea(temp.get()) + 0x8u), descriptor->mSelf0x20 = descriptor.get(), descriptor->mField0x0 = 0x1003B340u;
    return gabi::at<void>(gabi::ea(self) + 0x18Cu);
}

VERIFY(0x02375A80, buildDescriptor02375A80_02375A80);
