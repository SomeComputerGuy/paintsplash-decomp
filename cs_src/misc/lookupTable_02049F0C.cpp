#include "paintsplash.h"
#include "Class_02049F0C.h"

static u32 lookupTable_02049F0C(Class_02049F0C* object, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02049F0C, u32, object, arg4, arg5, arg6);
    u32 index = gabi::call<u32>(0x02049D94, gabi::ea(object), arg4, arg5, arg6);
    if (index == 0xFFFFFFFFu)
        return 0;
    return gabi::load<u32>(object->field_0x40.get() + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu));
}

VERIFY(0x02049F0C, lookupTable_02049F0C);
