#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0260DE8C);

static u32 loadIndexedEntry0x10CAndTail020008C0_0260DE8C(Object0260DE8C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0260DE8C, u32, self, index, value);
    u32 entry = *gabi::at<be<u32>>(gabi::ea(self) + ((index & 0x3FFFFFFFu) << 2) + 0x10Cu);
    return gabi::call<u32>(0x020008C0, entry, value, 0u, 0xFFFFFFFFu);
}

VERIFY(0x0260DE8C, loadIndexedEntry0x10CAndTail020008C0_0260DE8C);
