#include "paintsplash.h"
#include "Class_02346270.h"

static Pair32 addIndexedPairFields_02346270(Class_02346270* self, u32 index, u32 addend)
{
    PAINTSPLASH_FUNC(0x02346270, Pair32, self, index, addend);
    u32 selector = *gabi::at<be<u32>>(self->field_0x30.get() + ((index << 2) & 0xFFFFFFFCu));
    u32 pairAddress = self->field_0x34.get() + (((selector + addend) << 3) & 0xFFFFFFF8u);
    u64 lowSum = static_cast<u64>(self->field_0x2C.get()) + *gabi::at<be<u32>>(pairAddress + 4u);
    Pair32 result;
    result.r4 = static_cast<u32>(lowSum);
    result.r3 = self->field_0x28.get() + *gabi::at<be<u32>>(pairAddress) + static_cast<u32>(lowSum >> 32);
    return result;
}

VERIFY(0x02346270, addIndexedPairFields_02346270);
