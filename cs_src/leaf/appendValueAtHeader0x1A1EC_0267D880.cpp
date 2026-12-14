#include "paintsplash.h"

struct Object0267D880 {
    u8 _pad0x1A1EC[0x1A1EC];
    be<u32> mCount0x1A1EC;
    be<u32> mNext0x1A1F0;
};

PAINTSPLASH_OFFSET(Object0267D880, mCount0x1A1EC, 0x1A1EC);
PAINTSPLASH_OFFSET(Object0267D880, mNext0x1A1F0, 0x1A1F0);

static void appendValueAtHeader0x1A1EC_0267D880(Object0267D880* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0267D880, void, self, value);
    u32 header = gabi::ea(self) + 0x1A1ECu;
    gabi::store<u32>(header + self->mCount0x1A1EC * 0x410u + 0xCu, value), self->mNext0x1A1F0 += 1u;
}

VERIFY(0x0267D880, appendValueAtHeader0x1A1EC_0267D880);
