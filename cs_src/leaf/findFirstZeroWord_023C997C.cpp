#include "paintsplash.h"

static s32 findFirstZeroWord_023C997C(u32* values)
{
    PAINTSPLASH_FUNC(0x023C997C, s32, values);
    for (u32 index = 0; index < 0x80u; index++) {
        if (gabi::load<u32>(gabi::ea(values) + index * 4u) == 0) return (s32)index;
    }
    return -1;
}

VERIFY(0x023C997C, findFirstZeroWord_023C997C);
