#include "paintsplash.h"

struct GlobalObjectHolder02460D5C {
    be<u32> mField0x0;
};

struct GlobalStateObject02460D5C {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalStateObject02460D5C, mField0x14, 0x14);

static void setGlobalField0x14To1_02460D5C()
{
    PAINTSPLASH_FUNC(0x02460D5C, void);
    u32 objectAddress = gabi::at<GlobalObjectHolder02460D5C>(0x100B5F3Cu)->mField0x0.get();
    GlobalStateObject02460D5C* object = gabi::at<GlobalStateObject02460D5C>(objectAddress);
    GlobalStateObject02460D5C* result = gabi::call<GlobalStateObject02460D5C*>(0x0211CF98, object);
    result->mField0x14 = 1u;
}

VERIFY(0x02460D5C, setGlobalField0x14To1_02460D5C);
