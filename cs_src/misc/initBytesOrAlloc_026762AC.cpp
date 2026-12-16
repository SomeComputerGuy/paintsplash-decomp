#include "paintsplash.h"

struct ByteBox026762AC {
    be<u8> mField0x00;
    be<u8> mField0x01;
    u8 _pad0x02[0x02];
    be<u32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(ByteBox026762AC, mField0x04, 0x04);
PAINTSPLASH_OFFSET(ByteBox026762AC, mField0x08, 0x08);

static void initBytesOrAlloc026762AC(ByteBox026762AC* self)
{
    PAINTSPLASH_FUNC(0x026762AC, void, self);
    u32 ea = gabi::ea(self);
    if (ea == 0) {
        ea = gabi::call<u32>(0x02413DAC, 0x0Cu);
        if (ea == 0) {
            return;
        }
    }
    ByteBox026762AC* box = gabi::at<ByteBox026762AC>(ea);
    box->mField0x00 = 0; box->mField0x01 = 0; box->mField0x04 = 0; box->mField0x08 = 0;
}

VERIFY(0x026762AC, initBytesOrAlloc026762AC);
