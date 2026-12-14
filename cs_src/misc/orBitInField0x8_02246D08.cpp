#include "paintsplash.h"

struct Obj02246D08 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Obj02246D08, mField0x8, 0x8);

static void orBitInField0x8_02246D08(Obj02246D08* self, u32 bitIndex)
{
    PAINTSPLASH_FUNC(0x02246D08, void, self, bitIndex);
    u32 mask = (bitIndex & 0x20u) ? 0u : (1u << (bitIndex & 31u));
    gabi::call<void>(0x02246CF8, self, mask);
}

VERIFY(0x02246D08, orBitInField0x8_02246D08);
