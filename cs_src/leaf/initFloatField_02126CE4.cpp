#include "paintsplash.h"

struct FloatHolder02126CE4 {
    u8 _pad0x100[0x100];
    be<f32> mField0x100;
};

struct GlobalFloat02126CE4 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatHolder02126CE4, mField0x100, 0x100);

static u32 initFloatField02126CE4(void* self, FloatHolder02126CE4* holder)
{
    PAINTSPLASH_FUNC(0x02126CE4, u32, self, holder);
    holder->mField0x100 = gabi::at<GlobalFloat02126CE4>(0x10016DA4u)->mValue;
    gabi::call<void>(0x02126038, self, holder);
    return gabi::call<u32>(0x02126210, self, holder);
}

VERIFY(0x02126CE4, initFloatField02126CE4);
