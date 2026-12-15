#include "paintsplash.h"

struct Vec4_02510610 {
    be<u32> mValues[4];
};

static constexpr u32 kCopyOffset = 8;

static constexpr u32 kLockGlobalAddr = 0x100B5F3C;

static void processVec4_02510610(Vec4_02510610* source, u32 unusedArgR4, u32 arg)
{
    PAINTSPLASH_FUNC(0x02510610, void, source, unusedArgR4, arg);
    (void)unusedArgR4;
    gabi::FrameLocal<Vec4_02510610> copy(kCopyOffset);
    copy->mValues[0] = source->mValues[0].get(); copy->mValues[1] = source->mValues[1].get(); copy->mValues[2] = source->mValues[2].get(); copy->mValues[3] = source->mValues[3].get();
    u32 converted = gabi::call<u32>(0x0226DBCC, copy.get());
    u32 interim = gabi::call<u32>(0x0211E564, arg);
    u32 checked = gabi::call<u32>(0x021EEEB4, interim);
    if (checked != 0u) gabi::call<void>(0x022644AC, converted, checked);
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kLockGlobalAddr));
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x02510610, processVec4_02510610);
