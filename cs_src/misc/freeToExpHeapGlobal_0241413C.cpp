#include "paintsplash.h"

static void freeToExpHeapGlobal_0241413C(u32 arg3)
{
    PAINTSPLASH_FUNC(0x0241413C, void, arg3);
    gabi::call<void>(0xC0004568, gabi::at<be<u32>>(0x10130B50u & ~3u)->get(), arg3);
}

VERIFY(0x0241413C, freeToExpHeapGlobal_0241413C);
