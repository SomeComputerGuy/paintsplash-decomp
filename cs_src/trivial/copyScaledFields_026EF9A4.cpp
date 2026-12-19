#include "paintsplash.h"
#include "Class_026EF9A4.h"

struct Source026EF9A4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static void copyScaledFields_026EF9A4(Class_026EF9A4* dest, Source026EF9A4* source)
{
    PAINTSPLASH_FUNC(0x026EF9A4, void, dest, source);
    u32 firstField = source->mField0x0.get(), secondField = source->mField0x4.get(), thirdField = source->mField0x8.get();
    u32 productHigh = (u32)(((u64)0xAAAAAAABull * thirdField) >> 32), scaledValue = productHigh >> 1, negatedValue = 0u - scaledValue, flag = ((negatedValue & ~scaledValue) >> 31) & 1u;
    dest->field_0x1BC = scaledValue, dest->field_0x18D = (u8)flag, dest->field_0x1B4 = firstField, dest->field_0x24 = 1, dest->field_0x1B8 = secondField;
}

VERIFY(0x026EF9A4, copyScaledFields_026EF9A4);
