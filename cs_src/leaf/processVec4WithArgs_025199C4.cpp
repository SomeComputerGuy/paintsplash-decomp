#include "paintsplash.h"

struct Vec4_025199C4 {
    be<u32> mValues[4];
};

static constexpr u32 kCopyOffset = 8;

static constexpr u32 kLockGlobalAddr = 0x100B5F3C;

static void processVec4WithArgs_025199C4(Vec4_025199C4* source, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x025199C4, void, source, arg4, arg5, arg6);
    gabi::FrameLocal<Vec4_025199C4> copy(kCopyOffset);
    copy->mValues[0] = source->mValues[0].get(); copy->mValues[1] = source->mValues[1].get(); copy->mValues[2] = source->mValues[2].get(); copy->mValues[3] = source->mValues[3].get();
    u32 converted = gabi::call<u32>(0x0226DBCC, copy.get());
    gabi::call<void>(0x0226468C, converted, arg4, arg5, arg6);
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kLockGlobalAddr));
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x025199C4, processVec4WithArgs_025199C4);
