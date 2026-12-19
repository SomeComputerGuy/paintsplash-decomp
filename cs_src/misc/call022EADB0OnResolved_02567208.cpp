#include "paintsplash.h"
#include "g_globals.h"

struct Self02567208 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02567208 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02567208, mField0x14, 0x14);

static void call022EADB0OnResolved_02567208(Self02567208* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02567208, void, self, arg);
    u32 resolved02567208 = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x022EADB0, resolved02567208, arg);
    auto* activeObject02567208 = gabi::at<ActiveObject02567208>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02567208->mField0x14 = 1;
}

VERIFY(0x02567208, call022EADB0OnResolved_02567208);
