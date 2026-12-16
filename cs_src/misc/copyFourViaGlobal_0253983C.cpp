#include "paintsplash.h"

struct Singleton0253983C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct FourWords0253983C {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

PAINTSPLASH_OFFSET(Singleton0253983C, mRegistered0x14, 0x14);
PAINTSPLASH_OFFSET(FourWords0253983C, mWord0xC, 0xC);

struct Frame0253983C {
    u8 _pad0x8[0x8];
    FourWords0253983C mCopy0x8;
};

static Singleton0253983C* copyFourViaGlobal_0253983C(FourWords0253983C* self)
{
    PAINTSPLASH_FUNC(0x0253983C, Singleton0253983C*, self);
    gabi::FrameLocal<FourWords0253983C> copy(offsetof(Frame0253983C, mCopy0x8));
    copy->mWord0x0 = self->mWord0x0, copy->mWord0x4 = self->mWord0x4, copy->mWord0x8 = self->mWord0x8, copy->mWord0xC = self->mWord0xC;
    gabi::call<u32>(0x022A4C98, gabi::load<u32>(0x100B5F24u), copy.get());
    Singleton0253983C* singleton = gabi::call<Singleton0253983C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
    return singleton;
}

VERIFY(0x0253983C, copyFourViaGlobal_0253983C);
