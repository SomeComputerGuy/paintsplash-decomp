#include "paintsplash.h"

struct Src024BAAF0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Obj024BAAF0 {
    u8 _pad0x54[0x54];
    be<f32> mField0x54;
    be<f32> mField0x58;
    be<f32> mField0x5C;
};

PAINTSPLASH_OFFSET(Obj024BAAF0, mField0x54, 0x54);

struct LockedMark024BAAF0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024BAAF0, mField0x14, 0x14);

static u32 lockGlobal024BAAF0()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024BAAF0()
{
    gabi::at<LockedMark024BAAF0>(lockGlobal024BAAF0())->mField0x14 = 1;
}

static void readVec0x54_024BAAF0(Src024BAAF0* src, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024BAAF0, void, src, outX, outY, outZ);
    if ((src->mField0x0 | src->mField0x4) == 0) return;
    if (gabi::call<u32>(0x02414A40, src) == 0) return;
    u32 obj = gabi::call<u32>(0x02134D2C, gabi::call<u32>(0x02414A40, src));
    Obj024BAAF0* found = gabi::at<Obj024BAAF0>(obj);
    *outX = found->mField0x54;
    *outY = found->mField0x58;
    *outZ = found->mField0x5C;
    markGlobalDirty024BAAF0();
}

VERIFY(0x024BAAF0, readVec0x54_024BAAF0);
