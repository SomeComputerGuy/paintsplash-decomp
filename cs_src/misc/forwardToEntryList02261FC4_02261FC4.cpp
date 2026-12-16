#include "paintsplash.h"

struct Base02261FC4 {
    u8 _opaque;
};

static void forwardToEntryList02261FC4(Base02261FC4* base, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02261FC4, void, base, arg4, arg5, arg6);
    u32 inner = gabi::call<u32>(0x02271240, gabi::at<u8>(gabi::ea(base) + 0x67Cu));
    gabi::call<void>(0x021C7F14, inner, arg4, arg5, arg6);
}

VERIFY(0x02261FC4, forwardToEntryList02261FC4);
