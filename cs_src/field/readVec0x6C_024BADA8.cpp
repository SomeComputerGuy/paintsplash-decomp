#include "paintsplash.h"

struct Src024BADA8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Obj024BADA8 {
    u8 _pad0x6C[0x6C];
    be<f32> mField0x6C;
    be<f32> mField0x70;
    be<f32> mField0x74;
};

PAINTSPLASH_OFFSET(Obj024BADA8, mField0x6C, 0x6C);

struct LockedMark024BADA8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024BADA8, mField0x14, 0x14);

static u32 lockGlobal024BADA8()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024BADA8()
{
    gabi::at<LockedMark024BADA8>(lockGlobal024BADA8())->mField0x14 = 1;
}

static void readVec0x6C_024BADA8(Src024BADA8* src, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024BADA8, void, src, outX, outY, outZ);
    if ((src->mField0x0 | src->mField0x4) == 0) return;
    if (gabi::call<u32>(0x02414A40, src) == 0) return;
    u32 obj = gabi::call<u32>(0x02134D2C, gabi::call<u32>(0x02414A40, src));
    Obj024BADA8* found = gabi::at<Obj024BADA8>(obj);
    *outX = found->mField0x6C;
    *outY = found->mField0x70;
    *outZ = found->mField0x74;
    markGlobalDirty024BADA8();
}

VERIFY(0x024BADA8, readVec0x6C_024BADA8);
