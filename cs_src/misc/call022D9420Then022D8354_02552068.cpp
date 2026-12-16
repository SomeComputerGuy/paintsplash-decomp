#include "paintsplash.h"

struct GlobalHolder02552068 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder02552068, mField0x14, 0x14);

static u32 call022D9420Then022D8354_02552068()
{
    PAINTSPLASH_FUNC(0x02552068, u32);
    u32 object = gabi::call<u32>(0x022D9420, gabi::load<u32>(0x100B5EF4u));
    u32 result = gabi::call<u32>(0x022D8354, object + 0x994u);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalHolder02552068>(holder)->mField0x14 = result;
    return holder;
}

VERIFY(0x02552068, call022D9420Then022D8354_02552068);
