#include "paintsplash.h"
#include "g_globals.h"

struct ConvertHolder021452D4 {
    u8 _pad0x1214[0x1214];
    be<s32> mValue;
    u8 _pad0x1264[0x1264 - 0x1214 - 4];
    be<s32> mResult;
};

PAINTSPLASH_OFFSET(ConvertHolder021452D4, mValue, 0x1214);
PAINTSPLASH_OFFSET(ConvertHolder021452D4, mResult, 0x1264);

static void convertAndStore_021452D4(ConvertHolder021452D4* self, f32 factor)
{
    PAINTSPLASH_FUNC(0x021452D4, void, self, factor);
    f32 value = (f32)self->mValue;
    value = gabi::fmuls_ppc(value, factor);
    value = gabi::fdivs_ppc(value, g_100198B8.get());
    self->mResult = gabi::ftoi((f64)value);
}

VERIFY(0x021452D4, convertAndStore_021452D4);
