#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025FDBD0);

static u32 loadIndexedEntry0x18CAndTail020008C0_025FDBD0(Object025FDBD0* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x025FDBD0, u32, self, index, value);
    u32 entry = *gabi::at<be<u32>>(gabi::ea(self) + ((index & 0x3FFFFFFFu) << 2) + 0x18Cu);
    return gabi::call<u32>(0x020008C0, entry, value, 0u, 0xFFFFFFFFu);
}

VERIFY(0x025FDBD0, loadIndexedEntry0x18CAndTail020008C0_025FDBD0);
