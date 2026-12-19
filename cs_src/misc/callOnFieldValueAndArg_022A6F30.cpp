#include "paintsplash.h"
#include "Class_022A6EF8.h"

static void callOnFieldValueAndArg_022A6F30(Class_022A6EF8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x022A6F30, void, self, arg);
    u32 field = self->field_0x0.get();
    if (field == 0u) return;
    u32 result = gabi::call<u32>(0x022650C8u, field);
    gabi::call<void>(0x02286F80u, result, arg);
}

VERIFY(0x022A6F30, callOnFieldValueAndArg_022A6F30);
