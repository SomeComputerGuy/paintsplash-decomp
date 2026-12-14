#include "paintsplash.h"

static void call02221A90WithGlobalArgs_0265B578()
{
    PAINTSPLASH_FUNC(0x0265B578, void);
    gabi::call<void>(0x02221A90, gabi::load<u32>(0x100B5F58u), gabi::load<u32>(0x100B61FCu));
}

VERIFY(0x0265B578, call02221A90WithGlobalArgs_0265B578);
