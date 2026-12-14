#include "paintsplash.h"

struct Sink0235CEDC {
    be<f32> mValue0x0;
};

struct Pair0235CEDC {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
    be<f32> mThird0x8;
};

struct Holder0235CEDC {
    u8 _pad0x160[0x160];
    gptr<Sink0235CEDC> mSink0x160;
};

PAINTSPLASH_OFFSET(Sink0235CEDC, mValue0x0, 0x0);
PAINTSPLASH_OFFSET(Pair0235CEDC, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Pair0235CEDC, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Pair0235CEDC, mThird0x8, 0x8);
PAINTSPLASH_OFFSET(Holder0235CEDC, mSink0x160, 0x160);

static void addFirstTwoFieldsAndStoreThrough0x160_0235CEDC(Pair0235CEDC* self, Holder0235CEDC* holder)
{
    PAINTSPLASH_FUNC(0x0235CEDC, void, self, holder);
    f32 sum = gabi::fadds_ppc(self->mFirst0x0, self->mSecond0x4);
    self->mThird0x8 = sum; holder->mSink0x160->mValue0x0 = sum;
}

VERIFY(0x0235CEDC, addFirstTwoFieldsAndStoreThrough0x160_0235CEDC);
