#include "paintsplash.h"

struct Object0271A3B4 {
    u8 _pad0x408[0x408];
    be<u32> mField0x408;
};

PAINTSPLASH_OFFSET(Object0271A3B4, mField0x408, 0x408);

static u32 freeFieldAllocIfEmpty_0271A3B4(Object0271A3B4* object, u32 argument)
{
    PAINTSPLASH_FUNC(0x0271A3B4, u32, object, argument);
    if (object->mField0x408 != 0) gabi::call<void>(0xC0004558, argument, object->mField0x408.get());
    gabi::call<void>(0x02718ED0, object);
    return 0;
}

VERIFY(0x0271A3B4, freeFieldAllocIfEmpty_0271A3B4);
