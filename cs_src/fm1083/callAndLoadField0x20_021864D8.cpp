#include "paintsplash.h"

struct Result021864D8 { u8 _pad0x20[0x20]; be<u32> mField0x20; };
PAINTSPLASH_OFFSET(Result021864D8, mField0x20, 0x20);

static u32 callAndLoadField0x20_021864D8(u8* self)
{
    PAINTSPLASH_FUNC(0x021864D8, u32, self);
    Result021864D8* result = gabi::call<Result021864D8*>(0x021EC81C, self);
    return result->mField0x20;
}

VERIFY(0x021864D8, callAndLoadField0x20_021864D8);
