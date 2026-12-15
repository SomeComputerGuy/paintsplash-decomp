#include "paintsplash.h"

static u32 callVTableFunc0x1C_0201CA10(u32 object)
{
    PAINTSPLASH_FUNC(0x0201CA10, u32, object);
    u32 vtable = gabi::load<u32>(object);
    u32 fn = gabi::load<u32>(vtable + 0x1Cu);
    u32 result = gabi::call_ptr<u32>(fn, object);
    if (result == 0)
        return result;
    return gabi::call<u32>(0x02011918, result, 1u, 0u);
}

VERIFY(0x0201CA10, callVTableFunc0x1C_0201CA10);
