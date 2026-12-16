#include "paintsplash.h"

struct Object02249CA4 {
    u8 _pad0x44DD[0x44DD];
    be<u8> mField0x44DD;
};

PAINTSPLASH_OFFSET(Object02249CA4, mField0x44DD, 0x44DD);

static u32 getField0x44DDFrom02265704Result_02249CA4(u32 unused0, u32 unused1, u32 value)
{
    PAINTSPLASH_FUNC(0x02249CA4, u32, unused0, unused1, value);
    Object02249CA4* object = gabi::call<Object02249CA4*>(0x02265704, value);
    return object->mField0x44DD;
}

VERIFY(0x02249CA4, getField0x44DDFrom02265704Result_02249CA4);
