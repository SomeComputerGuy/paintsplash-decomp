#include "paintsplash.h"

struct GlobalObjectHolder0245B0C4 {
    be<u32> mField0x0;
};

struct GlobalStateObject0245B0C4 {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalStateObject0245B0C4, mField0x14, 0x14);

static void setGlobalField0x14To1_0245B0C4()
{
    PAINTSPLASH_FUNC(0x0245B0C4, void);
    u32 objectAddress = gabi::at<GlobalObjectHolder0245B0C4>(0x100B5F3Cu)->mField0x0.get();
    GlobalStateObject0245B0C4* object = gabi::at<GlobalStateObject0245B0C4>(objectAddress);
    GlobalStateObject0245B0C4* result = gabi::call<GlobalStateObject0245B0C4*>(0x0211CF98, object);
    result->mField0x14 = 1u;
}

VERIFY(0x0245B0C4, setGlobalField0x14To1_0245B0C4);
