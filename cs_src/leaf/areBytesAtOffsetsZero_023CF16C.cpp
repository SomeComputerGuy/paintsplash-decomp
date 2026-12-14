#include "paintsplash.h"

struct Obj023CF16C {
    u8 _pad0x1C9C[0x1C9C];
    be<u8> mBytes0x1C9C;
};

PAINTSPLASH_OFFSET(Obj023CF16C, mBytes0x1C9C, 0x1C9C);

static u32 areBytesAtOffsetsZero_023CF16C(Obj023CF16C* self, u32 firstIndex, u32 secondIndex)
{
    PAINTSPLASH_FUNC(0x023CF16C, u32, self, firstIndex, secondIndex);
    if (gabi::load<u8>(gabi::ea(self) + 0x1C9Cu + firstIndex) != 0) return 1u;
    if (gabi::load<u8>(gabi::ea(self) + 0x1C9Cu + secondIndex) == 0) return 0u;
    return 1u;
}

VERIFY(0x023CF16C, areBytesAtOffsetsZero_023CF16C);
