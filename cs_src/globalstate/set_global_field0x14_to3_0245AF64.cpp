#include "paintsplash.h"

struct GlobalObjectHolder0245AF64 {
    be<u32> mField0x0;
};

struct GlobalStateObject0245AF64 {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalStateObject0245AF64, mField0x14, 0x14);

static void setGlobalField0x14To3_0245AF64()
{
    PAINTSPLASH_FUNC(0x0245AF64, void);
    u32 objectAddress = gabi::at<GlobalObjectHolder0245AF64>(0x100B5F3Cu)->mField0x0.get();
    GlobalStateObject0245AF64* object = gabi::at<GlobalStateObject0245AF64>(objectAddress);
    GlobalStateObject0245AF64* result = gabi::call<GlobalStateObject0245AF64*>(0x0211CF98, object);
    result->mField0x14 = 3u;
}

VERIFY(0x0245AF64, setGlobalField0x14To3_0245AF64);
