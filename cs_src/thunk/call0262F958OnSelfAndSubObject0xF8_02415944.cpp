#include "paintsplash.h"

static u32 call0262F958OnSelfAndSubObject0xF8_02415944(u8* self)
{
    PAINTSPLASH_FUNC(0x02415944, u32, self);
    gabi::call<u32>(0x0262F958, self);
    return gabi::call<u32>(0x0262F958, self + 0xF8);
}

VERIFY(0x02415944, call0262F958OnSelfAndSubObject0xF8_02415944);
