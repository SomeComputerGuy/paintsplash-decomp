#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Base023FE35C);

static u32 call02401880WithSubObject0x417F30_023FE35C(Base023FE35C* self)
{
    PAINTSPLASH_FUNC(0x023FE35C, u32, self);
    return gabi::call<u32>(0x02401880, gabi::at<Base023FE35C>(gabi::ea(self) + 0x417F30u));
}

VERIFY(0x023FE35C, call02401880WithSubObject0x417F30_023FE35C);
