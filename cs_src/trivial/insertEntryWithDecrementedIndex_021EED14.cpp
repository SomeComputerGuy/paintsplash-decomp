#include "paintsplash.h"

static void insertEntryWithDecrementedIndex_021EED14(u32 object)
{
    PAINTSPLASH_FUNC(0x021EED14, void, object);
    u32 first = gabi::call<u32>(0x021EEAB8, object);
    u32 second = gabi::call<u32>(0x021EEAE8, first);
    gabi::call<void>(0x021EEF00, first, second - 1u, object);
}

VERIFY(0x021EED14, insertEntryWithDecrementedIndex_021EED14);
