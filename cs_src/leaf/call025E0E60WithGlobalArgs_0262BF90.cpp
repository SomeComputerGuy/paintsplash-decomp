#include "paintsplash.h"

static void call025E0E60WithGlobalArgs_0262BF90()
{
    PAINTSPLASH_FUNC(0x0262BF90, void);
    gabi::call<void>(0x025E0E60, gabi::load<u32>(0x100B5EC4u), 0x10092460u);
}

VERIFY(0x0262BF90, call025E0E60WithGlobalArgs_0262BF90);
