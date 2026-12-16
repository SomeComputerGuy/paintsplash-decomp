#include "paintsplash.h"

struct GlobalTouch0257E584 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalTouch0257E584, mField0x14, 0x14);

static void bindGlobalObject2_0257E584(u32 self)
{
    PAINTSPLASH_FUNC(0x0257E584, void, self);
    u32 bound = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    gabi::call<void>(0x02321AAC, bound, self);
    u32 instance = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalTouch0257E584>(instance)->mField0x14 = 1u;
}

VERIFY(0x0257E584, bindGlobalObject2_0257E584);
