#include "paintsplash.h"

struct Source026EF9A4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Dest026EF9A4 {
    u8 _pad0x24[0x24];
    be<u8> mField0x24;
    u8 _pad0x25[0x168];
    be<u8> mField0x18D;
    u8 _pad0x18E[0x26];
    be<u32> mField0x1B4;
    be<u32> mField0x1B8;
    be<u32> mField0x1BC;
};

PAINTSPLASH_OFFSET(Dest026EF9A4, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Dest026EF9A4, mField0x18D, 0x18D);
PAINTSPLASH_OFFSET(Dest026EF9A4, mField0x1B4, 0x1B4);
PAINTSPLASH_OFFSET(Dest026EF9A4, mField0x1B8, 0x1B8);
PAINTSPLASH_OFFSET(Dest026EF9A4, mField0x1BC, 0x1BC);

static void copyScaledFields_026EF9A4(Dest026EF9A4* dest, Source026EF9A4* source)
{
    PAINTSPLASH_FUNC(0x026EF9A4, void, dest, source);
    u32 firstField = source->mField0x0.get(), secondField = source->mField0x4.get(), thirdField = source->mField0x8.get();
    u32 productHigh = (u32)(((u64)0xAAAAAAABull * thirdField) >> 32), scaledValue = productHigh >> 1, negatedValue = 0u - scaledValue, flag = ((negatedValue & ~scaledValue) >> 31) & 1u;
    dest->mField0x1BC = scaledValue, dest->mField0x18D = (u8)flag, dest->mField0x1B4 = firstField, dest->mField0x24 = 1, dest->mField0x1B8 = secondField;
}

VERIFY(0x026EF9A4, copyScaledFields_026EF9A4);
