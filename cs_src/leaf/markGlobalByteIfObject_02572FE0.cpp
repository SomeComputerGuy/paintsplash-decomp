#include "paintsplash.h"

struct GlobalFlagBytes02572FE0 {
    u8 _pad0x8935[0x8935];
    be<u8> mField0x8935;
};

PAINTSPLASH_OFFSET(GlobalFlagBytes02572FE0, mField0x8935, 0x8935);

struct MutexInstance02572FE0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance02572FE0, mField0x14, 0x14);

static u32 markGlobalByteIfObject_02572FE0(void* argument)
{
    PAINTSPLASH_FUNC(0x02572FE0, u32, argument);
    gabi::call<u32>(0x023020B4, gabi::load<u32>(0x100B5F20u));
    if (argument != nullptr) {
        gabi::at<GlobalFlagBytes02572FE0>(gabi::load<u32>(0x100B5F20u))->mField0x8935 = 1u;
    }
    u32 instance = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<MutexInstance02572FE0>(instance)->mField0x14 = 1;
    return instance;
}

VERIFY(0x02572FE0, markGlobalByteIfObject_02572FE0);
