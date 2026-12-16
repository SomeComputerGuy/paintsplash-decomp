#include "paintsplash.h"

struct Vec40251FA4C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct LocalVec40251FA4C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct GlobalHolder0251FA4C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder0251FA4C, mField0x14, 0x14);

static void forwardCopiedVec4Alt_0251FA4C(Vec40251FA4C* source, u32 secondArg, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x0251FA4C, void, source, secondArg, thirdArg);
    gabi::Local<LocalVec40251FA4C> local;
    local->mField0x0 = source->mField0x0, local->mField0x4 = source->mField0x4, local->mField0x8 = source->mField0x8, local->mField0xC = source->mField0xC;
    u32 convertedLocal = gabi::call<u32>(0x0226DBCC, local.get());
    u32 convertedSecond = gabi::call<u32>(0x0211E564, secondArg);
    gabi::call<void>(0x02259EF0, convertedLocal, convertedSecond, thirdArg);
    gabi::call<GlobalHolder0251FA4C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1u;
}

VERIFY(0x0251FA4C, forwardCopiedVec4Alt_0251FA4C);
