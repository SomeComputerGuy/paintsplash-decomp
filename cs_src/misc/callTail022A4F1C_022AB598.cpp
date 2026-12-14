#include "paintsplash.h"

static void callTail022A4F1C_022AB598()
{
    PAINTSPLASH_FUNC(0x022AB598, void);
    u32 global = *gabi::at<be<u32>>((0x100B5F24u & ~3u));
    gabi::call<void>(0x022A4F1C, global);
}

VERIFY(0x022AB598, callTail022A4F1C_022AB598);
