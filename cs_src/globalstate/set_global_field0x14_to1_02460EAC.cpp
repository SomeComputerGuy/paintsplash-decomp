#include "paintsplash.h"

struct GlobalObjectHolder02460EAC {
    be<u32> mField0x0;
};

struct GlobalStateObject02460EAC {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalStateObject02460EAC, mField0x14, 0x14);

static void setGlobalField0x14To1_02460EAC()
{
    PAINTSPLASH_FUNC(0x02460EAC, void);
    u32 objectAddress = gabi::at<GlobalObjectHolder02460EAC>(0x100B5F3Cu)->mField0x0.get();
    GlobalStateObject02460EAC* object = gabi::at<GlobalStateObject02460EAC>(objectAddress);
    GlobalStateObject02460EAC* result = gabi::call<GlobalStateObject02460EAC*>(0x0211CF98, object);
    result->mField0x14 = 1u;
}

VERIFY(0x02460EAC, setGlobalField0x14To1_02460EAC);
