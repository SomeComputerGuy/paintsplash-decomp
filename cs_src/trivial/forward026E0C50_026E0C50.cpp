#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026E0C50);

static u32 forward026E0C50(Object026E0C50* arg0, Object026E0C50* arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x026E0C50, u32, arg0, arg1, arg2);
    return gabi::call<u32>(0x026E0BCC, arg0, gabi::at<Object026E0C50>(gabi::ea(arg0) + 0x18u), gabi::at<Object026E0C50>(gabi::ea(arg1) + 8u), arg2 == 2u ? 1u : 0u);
}

VERIFY(0x026E0C50, forward026E0C50);
