#include "paintsplash.h"
#include "g_globals.h"

struct GlobalVecTarget0250639C { u8 _pad0xC[0xC]; be<f32> mX; be<f32> mY; be<f32> mZ; };
struct GlobalVecSource0250639C { u8 _pad0x164[0x164]; gptr<GlobalVecTarget0250639C> mTarget; };
struct GlobalVecMid0250639C { u8 _pad0x4[0x4]; gptr<GlobalVecSource0250639C> mSource; };
struct GlobalVecOuter0250639C { u8 _pad0x188[0x188]; gptr<GlobalVecMid0250639C> mMid; };
struct GlobalVecOut0250639C { be<f32> mX; be<f32> mY; be<f32> mZ; };

PAINTSPLASH_OFFSET(GlobalVecTarget0250639C, mX, 0x0C);
PAINTSPLASH_OFFSET(GlobalVecTarget0250639C, mY, 0x10);
PAINTSPLASH_OFFSET(GlobalVecTarget0250639C, mZ, 0x14);
PAINTSPLASH_OFFSET(GlobalVecSource0250639C, mTarget, 0x164);
PAINTSPLASH_OFFSET(GlobalVecMid0250639C, mSource, 0x4);
PAINTSPLASH_OFFSET(GlobalVecOuter0250639C, mMid, 0x188);

static void getGlobalVecAt0x0C_0250639C(GlobalVecOut0250639C* out)
{
    PAINTSPLASH_FUNC(0x0250639C, void, out);
    GlobalVecTarget0250639C* source = gabi::at<GlobalVecOuter0250639C>(g_100B5EEC.get())->mMid->mSource->mTarget;
    f32 x = source->mX.get(); f32 y = source->mY.get(); f32 z = source->mZ.get();
    out->mX = x; out->mY = y; out->mZ = z;
}

VERIFY(0x0250639C, getGlobalVecAt0x0C_0250639C);
