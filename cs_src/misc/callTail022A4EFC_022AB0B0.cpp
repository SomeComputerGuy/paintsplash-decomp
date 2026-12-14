#include "paintsplash.h"

static void callTail022A4EFC_022AB0B0()
{
    PAINTSPLASH_FUNC(0x022AB0B0, void);
    u32 global = *gabi::at<be<u32>>((0x100B5F24u & ~3u));
    gabi::call<void>(0x022A4EFC, global);
}

VERIFY(0x022AB0B0, callTail022A4EFC_022AB0B0);
