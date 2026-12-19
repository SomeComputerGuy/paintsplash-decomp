#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMutexHolder020FCE44 {
    u8 _pad0x210[0x210];
    u8 mMutex;
};

PAINTSPLASH_OFFSET(GlobalMutexHolder020FCE44, mMutex, 0x210);

static void unlockGlobalMutex_020FCE44()
{
    PAINTSPLASH_FUNC(0x020FCE44, void);
    gabi::call<void>(0xC0004658u, &gabi::at<GlobalMutexHolder020FCE44>(g_100B5F3C.get())->mMutex);
}

VERIFY(0x020FCE44, unlockGlobalMutex_020FCE44);
