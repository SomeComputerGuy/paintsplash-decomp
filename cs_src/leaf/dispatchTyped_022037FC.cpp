#include "paintsplash.h"
#include "Class_022037FC.h"

static u32 dispatchTyped_022037FC(Class_022037FC* self)
{
    PAINTSPLASH_FUNC(0x022037FC, u32, self);
    u32 type = self->field_0x4;
    if (type < 3u) {
        if (type == 0u)
            return gabi::call<u32>(0x02203770, self);
        if (type == 1u)
            return gabi::call<u32>(0x02203754, self);
        return gabi::call<u32>(0x0220378C, self);
    }
    if (type == 3u)
        return gabi::call<u32>(0x022037A8, self);
    if (type == 4u)
        return gabi::call<u32>(0x022037C4, self);
    if (type == 5u)
        return gabi::call<u32>(0x022037E0, self);
    return 0;
}

VERIFY(0x022037FC, dispatchTyped_022037FC);
