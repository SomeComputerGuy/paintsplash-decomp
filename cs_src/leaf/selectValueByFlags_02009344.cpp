#include "paintsplash.h"

struct Flags02009344 {
    u8 _pad0x14[0x14];
    be<u32> mFlags;
};

struct Value02009344 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Flags02009344, mFlags, 0x14);
PAINTSPLASH_OFFSET(Value02009344, mValue, 0x0);

static u32 selectValueByFlags_02009344(Flags02009344* self, Value02009344* other)
{
    PAINTSPLASH_FUNC(0x02009344, u32, self, other);
    u32 flags = self->mFlags;
    if ((flags & 0x1C000000u) == 0 || (flags & 0x40000000u) != 0) return gabi::ea(other);
    return other->mValue;
}

VERIFY(0x02009344, selectValueByFlags_02009344);
