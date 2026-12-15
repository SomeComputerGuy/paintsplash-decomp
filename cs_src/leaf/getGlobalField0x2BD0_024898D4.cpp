#include "paintsplash.h"

struct LockedResult024898D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x6C[0x54];
    be<u32> mField0x6C;
};

struct LocalPair024898D4 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct InnerPair024898D4 {
    u8 _pad0x20[0x20];
    be<u32> mFirst0x20;
    be<u32> mSecond0x24;
};

PAINTSPLASH_OFFSET(LockedResult024898D4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(LockedResult024898D4, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(InnerPair024898D4, mFirst0x20, 0x20);
PAINTSPLASH_OFFSET(InnerPair024898D4, mSecond0x24, 0x24);

static constexpr u32 kLockSlot024898D4 = 0x100B5F3Cu;
static constexpr u32 kLocalSize024898D4 = 8u;

static u32 getGlobalField0x2BD0_024898D4()
{
    PAINTSPLASH_FUNC(0x024898D4, u32);
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kLockSlot024898D4));
    gabi::at<LockedResult024898D4>(locked)->mField0x14 = 1u;
    u32 inner = gabi::at<LockedResult024898D4>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(kLockSlot024898D4)))->mField0x6C;
    gabi::FrameLocal<LocalPair024898D4> local(kLocalSize024898D4);
    local->mFirst = gabi::at<InnerPair024898D4>(inner)->mFirst0x20, local->mSecond = gabi::at<InnerPair024898D4>(inner)->mSecond0x24;
    u32 resolved = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    return gabi::load<u32>(resolved + 0x2BD0u);
}

VERIFY(0x024898D4, getGlobalField0x2BD0_024898D4);
