#include "paintsplash.h"
#include "Class_0271A3B4.h"

static u32 freeFieldAllocIfEmpty_0271A3B4(Class_0271A3B4* object, u32 argument)
{
    PAINTSPLASH_FUNC(0x0271A3B4, u32, object, argument);
    if (object->field_0x408 != 0) gabi::call<void>(0xC0004558, argument, object->field_0x408.get());
    gabi::call<void>(0x02718ED0, object);
    return 0;
}

VERIFY(0x0271A3B4, freeFieldAllocIfEmpty_0271A3B4);
