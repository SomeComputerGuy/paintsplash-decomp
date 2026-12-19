#include "paintsplash.h"
#include "Class_025901B4.h"

static u32 copyFieldIfValue_025901B4(Class_025901B4* pointer, u32 value)
{
    PAINTSPLASH_FUNC(0x025901B4, u32, pointer, value);
    gabi::Local<be<u32>> local;
    gabi::store<u32>(local.a, pointer->field_0x0.get());
    u32 result = value;
    if (value != 0) {
        result = gabi::call<u32>(0x026631D8, value, local.get());
    }
    return result;
}

VERIFY(0x025901B4, copyFieldIfValue_025901B4);
