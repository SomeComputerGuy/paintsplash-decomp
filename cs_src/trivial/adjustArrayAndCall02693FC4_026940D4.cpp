#include "paintsplash.h"

struct ArrayObject026940D4 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(ArrayObject026940D4, mField0x0, 0x0);

static void adjustArrayAndCall02693FC4_026940D4(u32 value, ArrayObject026940D4* array, u32 index)
{
    PAINTSPLASH_FUNC(0x026940D4, void, value, array, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu, baseValue = array->mField0x0.get(), elementAddress = gabi::ea(array) + offset - 4u, elementValue = gabi::load<u32>(elementAddress), halfDifference = (u32)((s32)(elementValue - baseValue) >> 1), amount = value - baseValue;
    if ((s32)amount > (s32)halfDifference) {
        amount = halfDifference;
    }
    array->mField0x0 = baseValue + amount, gabi::store<u32>(elementAddress, gabi::load<u32>(elementAddress) - amount);
    gabi::call<void>(0x02693FC4u, array, index);
}

VERIFY(0x026940D4, adjustArrayAndCall02693FC4_026940D4);
