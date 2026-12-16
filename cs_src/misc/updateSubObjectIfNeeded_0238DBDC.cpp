#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0238DBDC);

static u32 updateSubObjectIfNeeded_0238DBDC(Object0238DBDC* self)
{
    PAINTSPLASH_FUNC(0x0238DBDC, u32, self);
    u32 subObject = gabi::ea(self) + 0x98u;
    u32 result = gabi::call<u32>(0x02414A40, subObject);
    if ((s32)result == 0) {
        return result;
    }
    result = gabi::call<u32>(0x02414A40, subObject);
    return gabi::call<u32>(0x025A8A4C, result);
}

VERIFY(0x0238DBDC, updateSubObjectIfNeeded_0238DBDC);
