#include "paintsplash.h"

struct Dest02425EEC {
    u8 _pad0xF8[0xF8];
    be<s32> mField0xF8;
    be<s32> mField0xFC;
};

PAINTSPLASH_OFFSET(Dest02425EEC, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Dest02425EEC, mField0xFC, 0xFC);

static const u32 kSourceGlobal02425EEC = 0x100B5EDCu;

static void storeConvertedGlobals_02425EEC(Dest02425EEC* self)
{
    PAINTSPLASH_FUNC(0x02425EEC, void, self);
    f32 first = gabi::call<f32>(0x0243BE8Cu, gabi::load<u32>(kSourceGlobal02425EEC));
    self->mField0xF8 = gabi::ftoi(first);
    f32 second = gabi::call<f32>(0x0243BE94u, gabi::load<u32>(kSourceGlobal02425EEC));
    self->mField0xFC = gabi::ftoi(second);
}

VERIFY(0x02425EEC, storeConvertedGlobals_02425EEC);
