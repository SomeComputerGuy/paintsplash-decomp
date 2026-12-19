#include "paintsplash.h"
#include "Class_0226E5DC.h"

static u32 decomp0226E430(Class_0226E5DC* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0226E430, u32, self, arg4);
    if (arg4 == 0)
        return gabi::ea(self);
    u32 obj = gabi::call<u32>(0x02264C20, (u32)self->field_0x0);
    u32 result = gabi::call<u32>(0x0238820C, obj, arg4);
    if ((s32)result < 0)
        return result;
    u32 id = gabi::call<u32>(0x02388290, obj, result);
    if (id == 0)
        return 0;
    u32 entries = (u32)self->field_0x0;
    u32 lastEntry = 0;
    for (u32 i = 0; i < 0x20; i++) {
        u32 entry = gabi::load<u32>(entries + 0x8AC + i * 4);
        lastEntry = entry;
        if (entry == 0)
            continue;
        if (gabi::load<u32>(entry + 0x128) != id)
            continue;
        gabi::call<u32>(0x0226D248, entry);
        return gabi::call<u32>(0x02387CDC, obj, id);
    }
    return lastEntry;
}

VERIFY(0x0226E430, decomp0226E430);
