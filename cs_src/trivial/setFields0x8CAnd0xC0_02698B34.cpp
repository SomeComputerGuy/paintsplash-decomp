#include "paintsplash.h"

struct Object02698B34 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0xB0];
    be<u32> mField0xC0;
};

PAINTSPLASH_OFFSET(Object02698B34, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02698B34, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02698B34, mField0xC0, 0xC0);

static void setFields0x8CAnd0xC0_02698B34(Object02698B34* self, u32 valueForField0x8, u32 valueForField0xC, u32 valueForField0xC0)
{
    PAINTSPLASH_FUNC(0x02698B34, void, self, valueForField0x8, valueForField0xC, valueForField0xC0);
    self->mField0xC = valueForField0xC; self->mField0xC0 = valueForField0xC0; self->mField0x8 = valueForField0x8;
}

VERIFY(0x02698B34, setFields0x8CAnd0xC0_02698B34);
