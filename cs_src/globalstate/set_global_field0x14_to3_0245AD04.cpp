#include "paintsplash.h"

struct GlobalObjectHolder0245AD04 {
    be<u32> mField0x0;
};

struct GlobalStateObject0245AD04 {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalStateObject0245AD04, mField0x14, 0x14);

static void setGlobalField0x14To3_0245AD04()
{
    PAINTSPLASH_FUNC(0x0245AD04, void);
    u32 objectAddress = gabi::at<GlobalObjectHolder0245AD04>(0x100B5F3Cu)->mField0x0.get();
    GlobalStateObject0245AD04* object = gabi::at<GlobalStateObject0245AD04>(objectAddress);
    GlobalStateObject0245AD04* result = gabi::call<GlobalStateObject0245AD04*>(0x0211CF98, object);
    result->mField0x14 = 3u;
}

VERIFY(0x0245AD04, setGlobalField0x14To3_0245AD04);
