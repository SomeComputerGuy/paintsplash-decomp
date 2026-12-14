#include "paintsplash.h"

struct Object02672E08 {
    u8 _pad0x5[0x5];
    be<u8> mField0x5;
    be<u8> mField0x6;
};

PAINTSPLASH_OFFSET(Object02672E08, mField0x5, 0x5);
PAINTSPLASH_OFFSET(Object02672E08, mField0x6, 0x6);

static void setBytes0x5And0x6_02672E08(Object02672E08* self, u32 firstValue, u32 secondValue)
{
    PAINTSPLASH_FUNC(0x02672E08, void, self, firstValue, secondValue);
    self->mField0x5 = firstValue, self->mField0x6 = secondValue;
}

VERIFY(0x02672E08, setBytes0x5And0x6_02672E08);
