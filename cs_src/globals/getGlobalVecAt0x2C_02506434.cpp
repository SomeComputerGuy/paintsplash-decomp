#include "paintsplash.h"

struct GlobalVecOut02506434 { be<f32> mX; be<f32> mY; be<f32> mZ; };
struct GlobalVecTarget02506434 { u8 _pad0x2C[0x2C]; GlobalVecOut02506434 mVec; };
struct GlobalVecSource02506434 { u8 _pad0x164[0x164]; gptr<GlobalVecTarget02506434> mTarget0x164; };
struct GlobalVecMid02506434 { u8 _pad0x4[0x4]; gptr<GlobalVecSource02506434> mSource0x4; };
struct GlobalVecOuter02506434 { u8 _pad0x188[0x188]; gptr<GlobalVecMid02506434> mMid0x188; };
struct GlobalVecHolder02506434 { gptr<GlobalVecOuter02506434> mInstance; };
PAINTSPLASH_OFFSET(GlobalVecTarget02506434, mVec, 0x2C);
PAINTSPLASH_OFFSET(GlobalVecSource02506434, mTarget0x164, 0x164);
PAINTSPLASH_OFFSET(GlobalVecMid02506434, mSource0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalVecOuter02506434, mMid0x188, 0x188);
PAINTSPLASH_OFFSET(GlobalVecOut02506434, mZ, 0x8);

static void getGlobalVecAt0x2C_02506434(GlobalVecOut02506434* out)
{
    PAINTSPLASH_FUNC(0x02506434, void, out);
    GlobalVecTarget02506434* source = gabi::at<GlobalVecHolder02506434>(0x100B5EECu)->mInstance->mMid0x188->mSource0x4->mTarget0x164;
    *out = source->mVec;
}

VERIFY(0x02506434, getGlobalVecAt0x2C_02506434);
