#include "paintsplash.h"

struct Object02318594 {
    u8 _pad0x9B8[0x9B8];
    be<u8> mField0x9B8;
    u8 _pad0x9B9[0x3];
    be<u32> mField0x9BC;
    be<u32> mField0x9C0;
    be<u32> mField0x9C4;
};

PAINTSPLASH_OFFSET(Object02318594, mField0x9B8, 0x9B8);
PAINTSPLASH_OFFSET(Object02318594, mField0x9BC, 0x9BC);
PAINTSPLASH_OFFSET(Object02318594, mField0x9C4, 0x9C4);

static void linkObjects_02318594(Object02318594* self, Object02318594* other)
{
    PAINTSPLASH_FUNC(0x02318594, void, self, other);
    Object02318594* value = gabi::call<Object02318594*>(0x02317740, other);
    gabi::call<void>(0x023176C0, self, other);
    gabi::call<void>(0x02317738, other, self);
    gabi::call<void>(0x02317738, self, value);
    if (value != nullptr) gabi::call<void>(0x023176C0, value, self);
}

VERIFY(0x02318594, linkObjects_02318594);
