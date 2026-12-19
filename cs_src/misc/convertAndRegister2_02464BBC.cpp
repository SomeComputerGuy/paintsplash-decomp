#include "paintsplash.h"
#include "g_globals.h"

struct GlobalTouch02464BBC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalTouch02464BBC, mField0x14, 0x14);

static void convertAndRegister2_02464BBC(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x02464BBC, void, self, value);
    u32 converted = gabi::call<u32>(0x0211E564, value);
    gabi::call<void>(0x0222E20C, self, converted);
    u32 instance = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<GlobalTouch02464BBC>(instance)->mField0x14 = 1u;
}

VERIFY(0x02464BBC, convertAndRegister2_02464BBC);
