#include "paintsplash.h"
#include "g_globals.h"

struct Quad024AB288 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Inner024AB288 {
    u8 _pad0x4C[0x4C];
    gfn mSlot0x4C;
};

struct Result024AB288 {
    u8 _pad0xA0[0xA0];
    gptr<Inner024AB288> mInner0xA0;
};

struct Source024AB288 {
    u8 _pad0x3418[0x3418];
    be<u32> mField0x3418;
    be<u32> mField0x341C;
    be<u32> mField0x3420;
    be<u32> mField0x3424;
};

PAINTSPLASH_OFFSET(Quad024AB288, mField0x0, 0);
PAINTSPLASH_OFFSET(Quad024AB288, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Inner024AB288, mSlot0x4C, 0x4C);
PAINTSPLASH_OFFSET(Result024AB288, mInner0xA0, 0xA0);
PAINTSPLASH_OFFSET(Source024AB288, mField0x3418, 0x3418);
PAINTSPLASH_OFFSET(Source024AB288, mField0x3424, 0x3424);

struct FlagTarget024AB288 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagTarget024AB288, mField0x14, 0x14);

static u32 buildQuadAndDispatch_024AB288(Source024AB288* self)
{
    PAINTSPLASH_FUNC(0x024AB288, u32, self);
    u32 first = gabi::call<u32>(0x02414A40, self);
    u32 checked = gabi::call<u32>(0x021348B0, first);
    Source024AB288* checkedPtr = gabi::at<Source024AB288>(checked);
    gabi::Local<Quad024AB288> quad;
    quad->mField0x0 = checkedPtr->mField0x3418; quad->mField0x4 = checkedPtr->mField0x341C; quad->mField0x8 = checkedPtr->mField0x3420; quad->mField0xC = checkedPtr->mField0x3424;
    u32 result = gabi::call<u32>(0x025E4604, quad.get());
    Result024AB288* resultPtr = gabi::at<Result024AB288>(result);
    u32 dispatched = gabi::call_ptr<u32>(resultPtr->mInner0xA0->mSlot0x4C.get(), result);
    u32 manager = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagTarget024AB288>(manager)->mField0x14 = 1u;
    return dispatched;
}

VERIFY(0x024AB288, buildQuadAndDispatch_024AB288);
