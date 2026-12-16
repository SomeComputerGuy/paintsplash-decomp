#include "paintsplash.h"

struct SubmitParam021EE494 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x10];
    gptr<SubmitParam021EE494> mSelf0x20;
};

struct SubmitFrame021EE494 {
    be<u16> mPair0x0;
    be<u16> mPair0x2;
    be<u32> mAddress0x4;
    SubmitParam021EE494 mParam0x8;
};

PAINTSPLASH_OFFSET(SubmitParam021EE494, mSelf0x20, 0x20);
PAINTSPLASH_OFFSET(SubmitFrame021EE494, mPair0x2, 2);
PAINTSPLASH_OFFSET(SubmitFrame021EE494, mAddress0x4, 4);
PAINTSPLASH_OFFSET(SubmitFrame021EE494, mParam0x8, 8);

static u32 submitParamPairA_021EE494(u32 input)
{
    PAINTSPLASH_FUNC(0x021EE494, u32, input);
    gabi::Local<SubmitFrame021EE494> frame;
    frame->mPair0x0 = 0, frame->mPair0x2 = 0xFFFF;
    u32 pairValue = (u32)*gabi::at<be<u32>>(gabi::ea(frame.get()));
    frame->mAddress0x4 = 0x21EE8A8u, frame->mParam0x8.mField0x0 = 0x10022338u, frame->mParam0x8.mField0x4 = input, frame->mParam0x8.mField0x8 = pairValue, frame->mParam0x8.mField0xC = frame->mAddress0x4, frame->mParam0x8.mSelf0x20 = &frame->mParam0x8;
    gabi::call<u32>(0x0243C434, (u32)*gabi::at<be<u32>>((u32)*gabi::at<be<u32>>(0x100B5F60u)), &frame->mParam0x8, 0u);
    return 0x10022414u;
}

VERIFY(0x021EE494, submitParamPairA_021EE494);
