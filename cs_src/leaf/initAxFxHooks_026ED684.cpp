#include "paintsplash.h"

static u32 initAxFxHooks_026ED684(u32 unused, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x026ED684, u32, unused, first, second);
    gabi::call<void>(0xC0004DC8u, first, second);
    gabi::store<u32>(0x1018784Cu, 0u);
    return gabi::load<u32>(0x10187850u);
}

VERIFY(0x026ED684, initAxFxHooks_026ED684);
