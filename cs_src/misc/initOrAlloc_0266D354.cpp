#include "paintsplash.h"

struct InitBox0266D354 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

static void initOrAlloc0266D354(InitBox0266D354* self)
{
    PAINTSPLASH_FUNC(0x0266D354, void, self);
    u32 ea = gabi::ea(self);
    if (ea == 0) {
        ea = gabi::call<u32>(0x02413DAC, 0x0Cu);
        if (ea == 0) {
            return;
        }
    }
    InitBox0266D354* box = gabi::at<InitBox0266D354>(ea);
    box->mField0x00 = 0x28u; box->mField0x04 = 0; box->mField0x08 = 0;
}

VERIFY(0x0266D354, initOrAlloc0266D354);
