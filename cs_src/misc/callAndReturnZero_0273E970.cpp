#include "paintsplash.h"

struct Self0273E970 {
    u8 _pad0x30[0x30];
    u8 mField0x30;
};

static u32 callAndReturnZero_0273E970(Self0273E970* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0273E970, u32, self, arg2);
    gabi::call<u32>(0x0271DB98u, reinterpret_cast<u8*>(self) + 0x30u, arg2);
    return 0u;
}

VERIFY(0x0273E970, callAndReturnZero_0273E970);
