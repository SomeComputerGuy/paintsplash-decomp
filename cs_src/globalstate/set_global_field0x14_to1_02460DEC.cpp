#include "paintsplash.h"

struct GlobalObjectHolder02460DEC {
    be<u32> mField0x0;
};

struct GlobalStateObject02460DEC {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalStateObject02460DEC, mField0x14, 0x14);

static void setGlobalField0x14To1_02460DEC()
{
    PAINTSPLASH_FUNC(0x02460DEC, void);
    u32 objectAddress = gabi::at<GlobalObjectHolder02460DEC>(0x100B5F3Cu)->mField0x0.get();
    GlobalStateObject02460DEC* object = gabi::at<GlobalStateObject02460DEC>(objectAddress);
    GlobalStateObject02460DEC* result = gabi::call<GlobalStateObject02460DEC*>(0x0211CF98, object);
    result->mField0x14 = 1u;
}

VERIFY(0x02460DEC, setGlobalField0x14To1_02460DEC);
