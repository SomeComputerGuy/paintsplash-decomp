#include "paintsplash.h"

struct Object026D3050 {
    u8 _pad0x0C[0x0C];
    be<u32> mField0x0C;
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(Object026D3050, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Object026D3050, mField0x10, 0x10);

static void copyField0x0CAndClearField0x10_026D3050(Object026D3050* dest, Object026D3050* src)
{
    PAINTSPLASH_FUNC(0x026D3050, void, dest, src);
    u32 value = src->mField0x0C;
    dest->mField0x10 = 0; dest->mField0x0C = value;
}

VERIFY(0x026D3050, copyField0x0CAndClearField0x10_026D3050);
