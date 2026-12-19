#include "paintsplash.h"
#include "g_globals.h"

struct GlobalObject0245ADF0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalObject0245ADF0, mField0x14, 0x14);

static u32 setGlobalField_0245ADF0()
{
    PAINTSPLASH_FUNC(0x0245ADF0, u32);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<GlobalObject0245ADF0>(object)->mField0x14 = 1;
    return object;
}

VERIFY(0x0245ADF0, setGlobalField_0245ADF0);
