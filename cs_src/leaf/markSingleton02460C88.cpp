#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02460C88 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02460C88, mField0x14, 0x14);

static void markSingleton02460C88()
{
    PAINTSPLASH_FUNC(0x02460C88, void);
    Singleton02460C88* singleton = gabi::at<Singleton02460C88>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x02460C88, markSingleton02460C88);
