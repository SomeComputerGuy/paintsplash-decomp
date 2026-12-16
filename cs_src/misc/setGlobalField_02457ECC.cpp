#include "paintsplash.h"

struct GlobalObject02457ECC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalObject02457ECC, mField0x14, 0x14);

static u32 setGlobalField_02457ECC()
{
    PAINTSPLASH_FUNC(0x02457ECC, u32);
    u32 object = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalObject02457ECC>(object)->mField0x14 = 1;
    u32 refreshed = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    return gabi::call<u32>(0x02116288, refreshed);
}

VERIFY(0x02457ECC, setGlobalField_02457ECC);
