#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02272330);

static void call022722F0WithGlobalCallResult_02272330(Object02272330* self)
{
    PAINTSPLASH_FUNC(0x02272330, void, self);
    u32 result = gabi::call<u32>(0x021EEE30, 0x1002ABA8u);
    gabi::call<void>(0x022722F0, self, result);
}

VERIFY(0x02272330, call022722F0WithGlobalCallResult_02272330);
