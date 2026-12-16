#include "paintsplash.h"

static void insertEntryDecrementedOther_021EED60(u32 object)
{
    PAINTSPLASH_FUNC(0x021EED60, void, object);
    u32 first = gabi::call<u32>(0x021EEB18, object);
    u32 second = gabi::call<u32>(0x021EEB48, first);
    gabi::call<void>(0x021EEF70, first, second - 1u, object);
}

VERIFY(0x021EED60, insertEntryDecrementedOther_021EED60);
