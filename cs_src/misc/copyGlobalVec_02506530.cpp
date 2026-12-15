#include "paintsplash.h"

struct Vec3_02506530 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

struct GlobalVecHolder_02506530 {
    u8 _pad0x6C[0x6C];
    Vec3_02506530 vec;
};

PAINTSPLASH_OFFSET(GlobalVecHolder_02506530, vec, 0x6C);

static u32 holderAddr_02506530()
{
    u32 holderAddr = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EEC) + 0x188) + 4);
    return gabi::load<u32>(holderAddr + 0x164);
}

static void copyGlobalVec_02506530(Vec3_02506530* dest)
{
    PAINTSPLASH_FUNC(0x02506530, void, dest);
    *dest = gabi::at<GlobalVecHolder_02506530>(holderAddr_02506530())->vec;
}

VERIFY(0x02506530, copyGlobalVec_02506530);
