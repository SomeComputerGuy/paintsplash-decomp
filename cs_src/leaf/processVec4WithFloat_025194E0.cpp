#include "paintsplash.h"

struct Vec4_025194E0 {
    be<u32> mValues[4];
};

static constexpr u32 kCopyOffset = 8;

static constexpr u32 kLockGlobalAddr = 0x100B5F3C;

static void processVec4WithFloat_025194E0(Vec4_025194E0* source, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x025194E0, void, source, arg, value);
    gabi::FrameLocal<Vec4_025194E0> copy(kCopyOffset);
    copy->mValues[0] = source->mValues[0].get(); copy->mValues[1] = source->mValues[1].get(); copy->mValues[2] = source->mValues[2].get(); copy->mValues[3] = source->mValues[3].get();
    u32 converted = gabi::call<u32>(0x0226DBCC, copy.get());
    gabi::call<void>(0x02264584, converted, arg, value);
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kLockGlobalAddr));
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x025194E0, processVec4WithFloat_025194E0);
