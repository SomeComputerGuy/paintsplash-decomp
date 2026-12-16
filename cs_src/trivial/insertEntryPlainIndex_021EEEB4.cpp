#include "paintsplash.h"

static void insertEntryPlainIndex_021EEEB4(u32 object)
{
    PAINTSPLASH_FUNC(0x021EEEB4, void, object);
    u32 first = gabi::call<u32>(0x021EEC38, object);
    u32 second = gabi::call<u32>(0x021EEC68, first);
    gabi::call<void>(0x021EEFE0, first, second, object);
}

VERIFY(0x021EEEB4, insertEntryPlainIndex_021EEEB4);
