#include "paintsplash.h"
#include "g_globals.h"

struct Holder025667E0 {
    u8 _pad0xC1B[0xC1B];
    be<u8> mField0xC1B;
};
PAINTSPLASH_OFFSET(Holder025667E0, mField0xC1B, 0xC1B);
struct GlobalHolder025667E0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(GlobalHolder025667E0, mField0x14, 0x14);

static void clearByteAndStoreToGlobalHolder025667E0(u32 self)
{
    PAINTSPLASH_FUNC(0x025667E0, void, self);
    u32 object = gabi::call<u32>(0x0226DBCC, self);
    gabi::at<Holder025667E0>(object)->mField0xC1B = 0;
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<GlobalHolder025667E0>(holder)->mField0x14 = 1u;
}

VERIFY(0x025667E0, clearByteAndStoreToGlobalHolder025667E0);
