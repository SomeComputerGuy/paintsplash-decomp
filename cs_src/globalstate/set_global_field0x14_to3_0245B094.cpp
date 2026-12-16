#include "paintsplash.h"

struct GlobalObjectHolder0245B094 {
    be<u32> mField0x0;
};

struct GlobalStateObject0245B094 {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalStateObject0245B094, mField0x14, 0x14);

static void setGlobalField0x14To3_0245B094()
{
    PAINTSPLASH_FUNC(0x0245B094, void);
    u32 objectAddress = gabi::at<GlobalObjectHolder0245B094>(0x100B5F3Cu)->mField0x0.get();
    GlobalStateObject0245B094* object = gabi::at<GlobalStateObject0245B094>(objectAddress);
    GlobalStateObject0245B094* result = gabi::call<GlobalStateObject0245B094*>(0x0211CF98, object);
    result->mField0x14 = 3u;
}

VERIFY(0x0245B094, setGlobalField0x14To3_0245B094);
