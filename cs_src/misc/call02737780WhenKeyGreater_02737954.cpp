#include "paintsplash.h"

struct Value02737954 {
    u8 _opaque;
};

struct Range02737954 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x8];
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Range02737954, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Range02737954, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Range02737954, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Range02737954, mField0x1C, 0x1C);

static Value02737954* call02737780WhenKeyGreater02737954(u8* unused, Value02737954* value, Range02737954* range)
{
    PAINTSPLASH_FUNC(0x02737954, Value02737954*, unused, value, range);
    if (range == nullptr) {
        return nullptr;
    }
    u32 keyAt0x18 = range->mField0x18, keyAt0x8 = range->mField0x8, keyAt0x1C = range->mField0x1C, keyAt0xC = range->mField0xC;
    if ((s32)keyAt0x18 < (s32)keyAt0x8) {
        return nullptr;
    }
    if ((s32)keyAt0x18 == (s32)keyAt0x8 && (keyAt0x1C < keyAt0xC || keyAt0x1C == keyAt0xC)) {
        return nullptr;
    }
    gabi::call<void>(0x02737780, range, value, 2u);
    return value;
}

VERIFY(0x02737954, call02737780WhenKeyGreater02737954);
