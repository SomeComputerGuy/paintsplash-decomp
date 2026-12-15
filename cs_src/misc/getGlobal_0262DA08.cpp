#include "paintsplash.h"

static u32 getGlobal0262DA08()
{
    PAINTSPLASH_FUNC(0x0262DA08, u32);
    u32 result = 0;
    u32 first = gabi::load<u32>(0x100B5F60u);
    u32 second = gabi::load<u32>(first + 0x10u);
    u32 third = gabi::load<u32>(second);
    u32 flag = gabi::load<u32>(third + 0x8u);
    if (flag == 1) {
        u32 object = gabi::load<u32>(0x100B5EDCu);
        u32 vtable = gabi::load<u32>(object);
        u32 function = gabi::load<u32>(vtable + 0x14u);
        result = gabi::call_ptr<u32>(function, object);
    }
    u32 object = gabi::load<u32>(0x100B5EDCu);
    u32 check = gabi::call<u32>(0x0243BE9C, object);
    if (check != 0) {
        result = 0;
    }
    return result;
}

VERIFY(0x0262DA08, getGlobal0262DA08);
