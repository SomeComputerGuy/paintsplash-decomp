#include "paintsplash.h"

static void releaseHandleIfOdd_026436D0(u32 handle, u32 flags)
{
    PAINTSPLASH_FUNC(0x026436D0, void, handle, flags);
    if (handle == 0) return;
    gabi::call<void>(0x02643628, handle);
    gabi::call<void>(0x026436BC, handle);
    if (handle + 8u != 0) gabi::call<void>(0x020004B0, handle + 8u, 1u, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, handle);
}

VERIFY(0x026436D0, releaseHandleIfOdd_026436D0);
