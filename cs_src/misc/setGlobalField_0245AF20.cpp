#include "paintsplash.h"

struct GlobalObject0245AF20 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalObject0245AF20, mField0x14, 0x14);

static u32 setGlobalField_0245AF20()
{
    PAINTSPLASH_FUNC(0x0245AF20, u32);
    u32 object = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalObject0245AF20>(object)->mField0x14 = 1;
    return object;
}

VERIFY(0x0245AF20, setGlobalField_0245AF20);
