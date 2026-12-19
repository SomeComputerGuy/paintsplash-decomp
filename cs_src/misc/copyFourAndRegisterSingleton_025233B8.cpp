#include "paintsplash.h"
#include "g_globals.h"

struct SingletonCopy {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct FourWords {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

PAINTSPLASH_OFFSET(SingletonCopy, mRegistered0x14, 0x14);
PAINTSPLASH_OFFSET(FourWords, mWord0xC, 0xC);

struct Frame025233B8 {
    u8 _pad0x8[0x8];
    FourWords mCopy0x8;
};

static SingletonCopy* copyFourAndRegisterSingleton_025233B8(FourWords* self)
{
    PAINTSPLASH_FUNC(0x025233B8, SingletonCopy*, self);
    gabi::FrameLocal<FourWords> copy(offsetof(Frame025233B8, mCopy0x8));
    copy->mWord0x0 = self->mWord0x0, copy->mWord0x4 = self->mWord0x4, copy->mWord0x8 = self->mWord0x8, copy->mWord0xC = self->mWord0xC;
    u32 converted = gabi::call<u32>(0x0226DBCC, copy.get());
    gabi::call<u32>(0x02262890, converted);
    SingletonCopy* singleton = gabi::call<SingletonCopy*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    return singleton;
}

VERIFY(0x025233B8, copyFourAndRegisterSingleton_025233B8);
