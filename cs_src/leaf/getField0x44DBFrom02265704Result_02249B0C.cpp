#include "paintsplash.h"

struct Object02249B0C {
    u8 _pad0x44DB[0x44DB];
    be<u8> mField0x44DB;
};

PAINTSPLASH_OFFSET(Object02249B0C, mField0x44DB, 0x44DB);

static u32 getField0x44DBFrom02265704Result_02249B0C(u32 unused0, u32 unused1, u32 value)
{
    PAINTSPLASH_FUNC(0x02249B0C, u32, unused0, unused1, value);
    Object02249B0C* object = gabi::call<Object02249B0C*>(0x02265704, value);
    return object->mField0x44DB;
}

VERIFY(0x02249B0C, getField0x44DBFrom02265704Result_02249B0C);
