#include "paintsplash.h"

struct Object02249AE4 {
    u8 _pad0x44DA[0x44DA];
    be<u8> mField0x44DA;
};

PAINTSPLASH_OFFSET(Object02249AE4, mField0x44DA, 0x44DA);

static u32 getField0x44DAFrom02265704Result_02249AE4(u32 unused0, u32 unused1, u32 value)
{
    PAINTSPLASH_FUNC(0x02249AE4, u32, unused0, unused1, value);
    Object02249AE4* object = gabi::call<Object02249AE4*>(0x02265704, value);
    return object->mField0x44DA;
}

VERIFY(0x02249AE4, getField0x44DAFrom02265704Result_02249AE4);
