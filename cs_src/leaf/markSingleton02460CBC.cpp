#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02460CBC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02460CBC, mField0x14, 0x14);

static void markSingleton02460CBC()
{
    PAINTSPLASH_FUNC(0x02460CBC, void);
    Singleton02460CBC* singleton = gabi::at<Singleton02460CBC>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x02460CBC, markSingleton02460CBC);
