#include "paintsplash.h"

struct Bytes02385AEC {
    u8 _pad0x1D7[0x1D7];
    be<u8> mField0x1D7;
    be<u8> mField0x1D8;
    be<u8> mField0x1D9;
};

PAINTSPLASH_OFFSET(Bytes02385AEC, mField0x1D7, 0x1D7);
PAINTSPLASH_OFFSET(Bytes02385AEC, mField0x1D8, 0x1D8);
PAINTSPLASH_OFFSET(Bytes02385AEC, mField0x1D9, 0x1D9);

static void setBytesFF_02385AEC(Bytes02385AEC* self)
{
    PAINTSPLASH_FUNC(0x02385AEC, void, self);
    self->mField0x1D7 = self->mField0x1D8 = self->mField0x1D9 = 0xFFu;
}

VERIFY(0x02385AEC, setBytesFF_02385AEC);
