#include "paintsplash.h"

struct Object02130248 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
    be<u8> mField0x2;
    u8 _pad0x3[0x1];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object02130248, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Object02130248, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Object02130248, mField0x4, 0x4);

static u32 initSmallObjectIfNull_02130248(u32 self)
{
    PAINTSPLASH_FUNC(0x02130248, u32, self);
    u32 value = self;
    if (value == 0u) value = gabi::call<u32>(0x02413DAC, 8u);
    if (value != 0u) {
        Object02130248* object = gabi::at<Object02130248>(value);
        object->mField0x2 = 0u, object->mField0x4 = 0x100174DCu, object->mField0x1 = 0u;
    }
    return value;
}

VERIFY(0x02130248, initSmallObjectIfNull_02130248);
