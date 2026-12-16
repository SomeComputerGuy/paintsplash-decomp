#include "paintsplash.h"

struct FourWords02587804 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

struct FillStack02587804 {
    u8 _pad0x08[0x08];
    FourWords02587804 mTemp;
    FourWords02587804 mCopy;
};

struct SingletonFlag02587804 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void fillFromGlobal_02587804(u32 self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02587804, void, self, arg2);
    gabi::FrameLocal<FillStack02587804> frame(sizeof(u64));
    gabi::call<void>(0x025E4910, &frame->mTemp, gabi::load<u32>(0x100B5F7Cu), 0u);
    frame->mCopy.mWord0x00 = frame->mTemp.mWord0x00, frame->mCopy.mWord0x04 = frame->mTemp.mWord0x04, frame->mCopy.mWord0x08 = frame->mTemp.mWord0x08, frame->mCopy.mWord0x0C = frame->mTemp.mWord0x0C;
    gabi::call<void>(0x025E5A9C, gabi::load<u32>(0x100B5F7Cu), &frame->mCopy, self, arg2);
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonFlag02587804>(singleton)->mField0x14 = 1u;
}

VERIFY(0x02587804, fillFromGlobal_02587804);
