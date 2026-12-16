#include "paintsplash.h"

struct GlobalObjectHolder024574C0 {
    be<u32> mField0x0;
};

struct GlobalStateObject024574C0 {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalStateObject024574C0, mField0x14, 0x14);

static void setGlobalField0x14To3_024574C0()
{
    PAINTSPLASH_FUNC(0x024574C0, void);
    u32 objectAddress = gabi::at<GlobalObjectHolder024574C0>(0x100B5F3Cu)->mField0x0.get();
    GlobalStateObject024574C0* object = gabi::at<GlobalStateObject024574C0>(objectAddress);
    GlobalStateObject024574C0* result = gabi::call<GlobalStateObject024574C0*>(0x0211CF98, object);
    result->mField0x14 = 3u;
}

VERIFY(0x024574C0, setGlobalField0x14To3_024574C0);
