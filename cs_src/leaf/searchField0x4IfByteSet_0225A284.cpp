#include "paintsplash.h"

PAINTSPLASH_OPAQUE(InnerObject0225A284);
PAINTSPLASH_OPAQUE(SearchArg0225A284);

struct Object0225A284 {
    be<u8> mField0x0;
    u8 _pad0x1[0x3];
    InnerObject0225A284 mField0x4;
};

PAINTSPLASH_OFFSET(Object0225A284, mField0x0, 0);
PAINTSPLASH_OFFSET(Object0225A284, mField0x4, 0x4);

static s32 searchField0x4IfByteSet_0225A284(Object0225A284* self, SearchArg0225A284* arg)
{
    PAINTSPLASH_FUNC(0x0225A284, s32, self, arg);
    if (self->mField0x0 == 0) return -1;
    return gabi::call<s32>(0x021E8EF0, &self->mField0x4, arg);
}

VERIFY(0x0225A284, searchField0x4IfByteSet_0225A284);
