#include "paintsplash.h"

struct GlobalVecOut025063CC { be<f32> mX; be<f32> mY; be<f32> mZ; };
struct GlobalVecTarget025063CC { u8 _pad0x18[0x18]; GlobalVecOut025063CC mVec; };
struct GlobalVecSource025063CC { u8 _pad0x164[0x164]; gptr<GlobalVecTarget025063CC> mTarget0x164; };
struct GlobalVecMid025063CC { u8 _pad0x4[0x4]; gptr<GlobalVecSource025063CC> mSource0x4; };
struct GlobalVecOuter025063CC { u8 _pad0x188[0x188]; gptr<GlobalVecMid025063CC> mMid0x188; };
struct GlobalVecHolder025063CC { gptr<GlobalVecOuter025063CC> mInstance; };
PAINTSPLASH_OFFSET(GlobalVecTarget025063CC, mVec, 0x18);
PAINTSPLASH_OFFSET(GlobalVecSource025063CC, mTarget0x164, 0x164);
PAINTSPLASH_OFFSET(GlobalVecMid025063CC, mSource0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalVecOuter025063CC, mMid0x188, 0x188);
PAINTSPLASH_OFFSET(GlobalVecOut025063CC, mZ, 0x8);

static void getGlobalVecAt0x18_025063CC(GlobalVecOut025063CC* out)
{
    PAINTSPLASH_FUNC(0x025063CC, void, out);
    GlobalVecTarget025063CC* source = gabi::at<GlobalVecHolder025063CC>(0x100B5EECu)->mInstance->mMid0x188->mSource0x4->mTarget0x164;
    *out = source->mVec;
}

VERIFY(0x025063CC, getGlobalVecAt0x18_025063CC);
