#include "paintsplash.h"

struct InitObj0266904C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    u8 _pad0x0C[0x20 - 0xC];
    be<u8> mField0x20;
    be<u8> mField0x21;
};

PAINTSPLASH_OFFSET(InitObj0266904C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(InitObj0266904C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(InitObj0266904C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(InitObj0266904C, mField0x20, 0x20);
PAINTSPLASH_OFFSET(InitObj0266904C, mField0x21, 0x21);

static InitObj0266904C* initObj0266904C()
{
    PAINTSPLASH_FUNC(0x0266904C, InitObj0266904C*);
    u32 addr = gabi::call<u32>(0x02413DAC, 0x24u);
    InitObj0266904C* obj = gabi::at<InitObj0266904C>(addr);
    if (gabi::ea(&obj->mField0x00)) obj->mField0x00 = 0; if (gabi::ea(&obj->mField0x04)) obj->mField0x04 = 0; if (gabi::ea(&obj->mField0x08)) obj->mField0x08 = 0; obj->mField0x21 = 0; obj->mField0x20 = 1;
    return obj;
}

VERIFY(0x0266904C, initObj0266904C);
