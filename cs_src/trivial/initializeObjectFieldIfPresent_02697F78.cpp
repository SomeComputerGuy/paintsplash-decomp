#include "paintsplash.h"
#include "Class_02228508.h"

static u32 initializeObjectFieldIfPresent_02697F78(Class_02228508* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02697F78, u32, object, flags);
    if (!object) return 0;
    object->field_0x248 = 0x1009E920u;
    u32 result = gabi::call<u32>(0x02697F44, object);
    if ((flags & 1u) != 0) return gabi::call<u32>(0x0241406C, object);
    return result;
}

VERIFY(0x02697F78, initializeObjectFieldIfPresent_02697F78);
