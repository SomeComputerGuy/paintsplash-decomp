#include "paintsplash.h"

struct FlagObj021A2CA0 {
    u8 _pad0xA8[0xA8];
    be<u32> mField0xA8;
    u8 _pad0xAC[8];
    be<u32> mField0xB4;
};

PAINTSPLASH_OFFSET(FlagObj021A2CA0, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(FlagObj021A2CA0, mField0xB4, 0xB4);

static void setFlag_021A2CA0(FlagObj021A2CA0* self)
{
    PAINTSPLASH_FUNC(0x021A2CA0, void, self);
    u32 first = self->mField0xA8;
    if (first != 0) {
        gabi::store<u8>(first + 0x84u, gabi::load<u8>(first + 0x84u) | 0x10u);
    }
    u32 second = self->mField0xB4;
    if (second != 0) {
        gabi::store<u8>(second + 0x84u, gabi::load<u8>(second + 0x84u) | 0x10u);
    }
}

VERIFY(0x021A2CA0, setFlag_021A2CA0);
