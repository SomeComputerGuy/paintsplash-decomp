#include "paintsplash.h"

static void copyU16Values_02746370(be<u16>* destination, be<u16>* source, u32 count)
{
    PAINTSPLASH_FUNC(0x02746370, void, destination, source, count);
    for (u32 index = 0; index < count; index++) destination[index] = source[index].get();
}

VERIFY(0x02746370, copyU16Values_02746370);
