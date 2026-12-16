#include "paintsplash.h"

struct CreatedObject025A0840 {
    u8 _pad0x0C[0x0C];
    be<u32> mField0x0C;
    u8 _pad0x10[0x10];
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(CreatedObject025A0840, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(CreatedObject025A0840, mField0x20, 0x20);
PAINTSPLASH_OFFSET(CreatedObject025A0840, mField0x28, 0x28);

static CreatedObject025A0840* createOrInitObject_025A0840(CreatedObject025A0840* object, u32 value)
{
    PAINTSPLASH_FUNC(0x025A0840, CreatedObject025A0840*, object, value);
    if (object == nullptr) {
        object = gabi::call<CreatedObject025A0840*>(0x02413DAC, 0x2Cu);
        if (object == nullptr) return object;
    }
    gabi::call<void>(0x02697014, object);
    object->mField0x20 = value;
    object->mField0x0C = 0x10087248u + object->mField0x20 - value;
    object->mField0x28 = object->mField0x0C - 0x10087248u;
    object->mField0x24 = object->mField0x28;
    return object;
}

VERIFY(0x025A0840, createOrInitObject_025A0840);
