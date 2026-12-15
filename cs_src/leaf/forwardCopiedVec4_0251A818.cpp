#include "paintsplash.h"

struct Vec40251A818 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct LocalVec40251A818 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct GlobalHolder0251A818 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder0251A818, mField0x14, 0x14);

static void forwardCopiedVec4_0251A818(Vec40251A818* source, u32 secondArg, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x0251A818, void, source, secondArg, thirdArg);
    gabi::Local<LocalVec40251A818> local;
    local->mField0x0 = source->mField0x0, local->mField0x4 = source->mField0x4, local->mField0x8 = source->mField0x8, local->mField0xC = source->mField0xC;
    u32 convertedLocal = gabi::call<u32>(0x0226DBCC, local.get());
    u32 convertedSecond = gabi::call<u32>(0x0211E564, secondArg);
    gabi::call<void>(0x02264C80, convertedLocal, convertedSecond, thirdArg);
    gabi::call<GlobalHolder0251A818*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1u;
}

VERIFY(0x0251A818, forwardCopiedVec4_0251A818);
