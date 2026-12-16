#include "paintsplash.h"

struct Source02275EF8 {
    u8 _pad0x804C[0x804C];
    be<u8> mField0x804C;
};

struct Object02275EF8 {
    u8 _pad0x6B[0x6B];
    be<u8> mFlag0x6B;
    u8 _pad0x6C[0x44];
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(Source02275EF8, mField0x804C, 0x804C);
PAINTSPLASH_OFFSET(Object02275EF8, mFlag0x6B, 0x6B);
PAINTSPLASH_OFFSET(Object02275EF8, mField0xB0, 0xB0);

static u32 checkObject_02275EF8(Source02275EF8* source, void* argument, u32 expected)
{
    PAINTSPLASH_FUNC(0x02275EF8, u32, source, argument, expected);
    if (source->mField0x804C.get() == 0) return 0u;
    Object02275EF8* object = gabi::call<Object02275EF8*>(0x0231C030u, argument);
    if (object->mFlag0x6B.get() == 0) return 0u;
    return object->mField0xB0.get() == expected ? 1u : 0u;
}

VERIFY(0x02275EF8, checkObject_02275EF8);
