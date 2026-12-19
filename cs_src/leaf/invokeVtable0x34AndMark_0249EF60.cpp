#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0249EF60 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0249EF60, mFlag0x14, 0x14);

static void invokeVtable0x34AndMark_0249EF60(u32 self)
{
    PAINTSPLASH_FUNC(0x0249EF60, void, self);
    u32 derived = gabi::call<u32>(0x02135090, gabi::call<u32>(0x02414A40, self));
    u32 vtable = gabi::load<u32>(derived + 4u); u32 fn = gabi::load<u32>(vtable + 0x34u); u32 result = gabi::call_ptr<u32>(fn, derived); u32 flagged = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlaggedObject0249EF60>(flagged)->mFlag0x14 = result;
}

VERIFY(0x0249EF60, invokeVtable0x34AndMark_0249EF60);
