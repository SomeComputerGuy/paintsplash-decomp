#include "paintsplash.h"

static void callTail022A4F08_022AB0C8()
{
    PAINTSPLASH_FUNC(0x022AB0C8, void);
    u32 global = *gabi::at<be<u32>>((0x100B5F24u & ~3u));
    gabi::call<void>(0x022A4F08, global);
}

VERIFY(0x022AB0C8, callTail022A4F08_022AB0C8);
