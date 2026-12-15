#include "paintsplash.h"

struct FlagObj021A1DD4 {
    u8 _pad0xA8[0xA8];
    be<u32> mField0xA8;
    u8 _pad0xAC[8];
    be<u32> mField0xB4;
};

PAINTSPLASH_OFFSET(FlagObj021A1DD4, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(FlagObj021A1DD4, mField0xB4, 0xB4);

static void clearFlag_021A1DD4(FlagObj021A1DD4* self)
{
    PAINTSPLASH_FUNC(0x021A1DD4, void, self);
    u32 first = self->mField0xA8;
    if (first != 0) {
        gabi::store<u8>(first + 0x84u, gabi::load<u8>(first + 0x84u) & 0xEFu);
    }
    u32 second = self->mField0xB4;
    if (second != 0) {
        gabi::store<u8>(second + 0x84u, gabi::load<u8>(second + 0x84u) & 0xEFu);
    }
}

VERIFY(0x021A1DD4, clearFlag_021A1DD4);
