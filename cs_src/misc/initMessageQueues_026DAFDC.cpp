#include "paintsplash.h"

static void initMessageQueues_026DAFDC(u32 self, u32 field, u32 count, u32 value)
{
    PAINTSPLASH_FUNC(0x026DAFDC, void, self, field, count, value);
    gabi::store<u32>(self + 0x4u, value);
    gabi::store<u32>(self + 0x8u, 0u);
    gabi::call<u32>(0x026DAFBC, self + 0x4A8u, field, count);
    gabi::store<u32>(self + 0x494u, 0u);
    gabi::store<u32>(self + 0x498u, 0u);
    gabi::store<u32>(self + 0x4A0u, 0u);
    gabi::call<void>(0xC00046B8, self + 0xCu, self + 0x48u, 0x20u);
    gabi::call<void>(0xC00046B8, self + 0x248u, self + 0x284u, 0x21u);
    gabi::store<u32>(self + 0x49Cu, 0u);
    gabi::store<u8>(self, 1u);
}

VERIFY(0x026DAFDC, initMessageQueues_026DAFDC);
