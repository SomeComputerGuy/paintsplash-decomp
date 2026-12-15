#include "paintsplash.h"

struct Object02704B48 {
    u8 _pad0x2CC[0x2CC];
    be<u8> mField0x2CC;
};

PAINTSPLASH_OFFSET(Object02704B48, mField0x2CC, 0x2CC);

static u32 clearField0x2CCAndCall0241406CIfArgOdd_02704B48(Object02704B48* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02704B48, u32, self, arg4);
    if (self == nullptr) return 0;
    self->mField0x2CC = 0;
    if ((arg4 & 1u) == 0) return gabi::ea(self);
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x02704B48, clearField0x2CCAndCall0241406CIfArgOdd_02704B48);
