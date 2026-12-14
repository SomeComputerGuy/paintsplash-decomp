#include "paintsplash.h"

static u32 call023E05ACWithSelfPlus0x612CC_023F1288(u32 self)
{
    PAINTSPLASH_FUNC(0x023F1288, u32, self);
    return gabi::call<u32>(0x023E05AC, self, self + 0x612CCu);
}

VERIFY(0x023F1288, call023E05ACWithSelfPlus0x612CC_023F1288);
