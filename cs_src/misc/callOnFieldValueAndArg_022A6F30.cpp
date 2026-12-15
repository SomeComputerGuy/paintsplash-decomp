#include "paintsplash.h"

struct Object022A6F30 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object022A6F30, mField0x0, 0x0);

static void callOnFieldValueAndArg_022A6F30(Object022A6F30* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x022A6F30, void, self, arg);
    u32 field = self->mField0x0.get();
    if (field == 0u) return;
    u32 result = gabi::call<u32>(0x022650C8u, field);
    gabi::call<void>(0x02286F80u, result, arg);
}

VERIFY(0x022A6F30, callOnFieldValueAndArg_022A6F30);
