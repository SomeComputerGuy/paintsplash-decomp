#include "paintsplash.h"

struct Src024BA87C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Obj024BA87C {
    u8 _pad0x48[0x48];
    be<f32> mField0x48;
    be<f32> mField0x4C;
    be<f32> mField0x50;
};

PAINTSPLASH_OFFSET(Obj024BA87C, mField0x48, 0x48);

struct LockedMark024BA87C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024BA87C, mField0x14, 0x14);

static u32 lockGlobal024BA87C()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024BA87C()
{
    gabi::at<LockedMark024BA87C>(lockGlobal024BA87C())->mField0x14 = 1;
}

static void readVec0x48_024BA87C(Src024BA87C* src, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024BA87C, void, src, outX, outY, outZ);
    if ((src->mField0x0 | src->mField0x4) == 0) return;
    if (gabi::call<u32>(0x02414A40, src) == 0) return;
    u32 obj = gabi::call<u32>(0x02134D2C, gabi::call<u32>(0x02414A40, src));
    Obj024BA87C* found = gabi::at<Obj024BA87C>(obj);
    *outX = found->mField0x48;
    *outY = found->mField0x4C;
    *outZ = found->mField0x50;
    markGlobalDirty024BA87C();
}

VERIFY(0x024BA87C, readVec0x48_024BA87C);
