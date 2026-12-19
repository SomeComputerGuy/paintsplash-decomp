#include "paintsplash.h"
#include "g_globals.h"

struct CheckFloatAndFlag02334A9C {
    be<u32> mField0x0;
};

static u32 checkFloatAndFlag_02334A9C(CheckFloatAndFlag02334A9C* self)
{
    PAINTSPLASH_FUNC(0x02334A9C, u32, self);
    u32 shifted = gabi::call<u32>(0x023210F0u, self);
    f32 value = gabi::load<f32>(shifted + 4u);
    if (value > g_100384C8.get()) return 0;
    u32 shiftedSecond = gabi::call<u32>(0x02261E6Cu, self);
    u32 field = gabi::load<u32>(shiftedSecond + 0x24u);
    u32 bit = ((field << 16) | (field >> 16)) & 1u;
    if (bit == 0 && gabi::call<u32>(0x0231F2FCu, self) == 0) return 0;
    return 1u;
}

VERIFY(0x02334A9C, checkFloatAndFlag_02334A9C);
