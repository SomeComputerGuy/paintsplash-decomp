#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self024EBF90);

struct GlobalHolder024EBF90 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder024EBF90, mField0x14, 0x14);

struct Local024EBF90 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static u32 testResultObject024EBF90(Self024EBF90* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024EBF90, u32, self, arg);
    gabi::Local<Local024EBF90> local;
    u32 firstResult = gabi::call<u32>(0x02414A40, self);
    u32 holder = gabi::call<u32>(0x021348B0, firstResult);
    gabi::call<void>(0x021AE9C0, holder, local.get(), arg, gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    u32 fetched = gabi::call<u32>(0x02414A40, local.get());
    u32 resultPtr = gabi::call<u32>(0x021349C0, fetched);
    u32 checkResult = gabi::call<u32>(0x021C341C, resultPtr);
    GlobalHolder024EBF90* lockedGlobal024EBF90 = gabi::call<GlobalHolder024EBF90*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    lockedGlobal024EBF90->mField0x14 = 1u;
    return checkResult == 0u ? 0u : 1u;
}

VERIFY(0x024EBF90, testResultObject024EBF90);
