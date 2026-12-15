#include "paintsplash.h"

struct Comparable02374874 {
    u8 _pad0x8[0x8];
    be<s8> mField0x8;
    u8 _pad0x1C[0x1C - 0x9];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Comparable02374874, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Comparable02374874, mField0x1C, 0x1C);

static s32 compareObjects_02374874(Comparable02374874* first, Comparable02374874* second)
{
    PAINTSPLASH_FUNC(0x02374874, s32, first, second);
    if (second->mField0x1C > first->mField0x1C)
        return -1;
    if (second->mField0x1C < first->mField0x1C)
        return 1;
    if (second->mField0x8 > first->mField0x8)
        return -1;
    if (second->mField0x8 < first->mField0x8)
        return 1;
    if (gabi::ea(first) < gabi::ea(second))
        return -1;
    return 1;
}

VERIFY(0x02374874, compareObjects_02374874);
