#include "paintsplash.h"

static void setupSubObject_02608624(u32 self)
{
    PAINTSPLASH_FUNC(0x02608624, void, self);
    u32 result = gabi::call<u32>(0x023855E0, (u32)*gabi::at<be<u32>>(0x100B5EC8u));
    u32 field = (u32)*gabi::at<be<u32>>(self + 0xCu);
    gabi::call<void>(0x0262FC28, self + 0x10u, field, result, 0x1008DB84u);
    gabi::call<void>(0x0262FE84, self + 0x10u);
    gabi::call<void>(0x02631A74, self + 0x10u);
}

VERIFY(0x02608624, setupSubObject_02608624);
