#include "paintsplash.h"
#include "g_globals.h"

struct Holder02566098 {
    u8 _pad0xC10[0xC10];
    be<u8> mField0xC10;
};
PAINTSPLASH_OFFSET(Holder02566098, mField0xC10, 0xC10);
struct GlobalHolder02566098 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(GlobalHolder02566098, mField0x14, 0x14);

static void clearByteAndStoreToGlobalHolder02566098(u32 self)
{
    PAINTSPLASH_FUNC(0x02566098, void, self);
    u32 object = gabi::call<u32>(0x0226DBCC, self);
    gabi::at<Holder02566098>(object)->mField0xC10 = 0;
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<GlobalHolder02566098>(holder)->mField0x14 = 1u;
}

VERIFY(0x02566098, clearByteAndStoreToGlobalHolder02566098);
