#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMutexHolder020FCE34 {
    u8 _pad0x210[0x210];
    u8 mMutex;
};

PAINTSPLASH_OFFSET(GlobalMutexHolder020FCE34, mMutex, 0x210);

static void lockGlobalMutex_020FCE34()
{
    PAINTSPLASH_FUNC(0x020FCE34, void);
    gabi::call<void>(0xC0004650u, &gabi::at<GlobalMutexHolder020FCE34>(g_100B5F3C.get())->mMutex);
}

VERIFY(0x020FCE34, lockGlobalMutex_020FCE34);
