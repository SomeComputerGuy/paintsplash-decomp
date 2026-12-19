#include "paintsplash.h"
#include "Class_0235CEF8.h"

struct Sink0235CEF8 {
    u8 _pad0x4[4];
    be<f32> mValue0x4;
};

struct Holder0235CEF8 {
    u8 _pad0x160[0x160];
    gptr<Sink0235CEF8> mSink0x160;
};

PAINTSPLASH_OFFSET(Sink0235CEF8, mValue0x4, 0x4);
PAINTSPLASH_OFFSET(Holder0235CEF8, mSink0x160, 0x160);

static void addFirstTwoFieldsAndStoreThrough0x160Plus4_0235CEF8(Class_0235CEF8* self, Holder0235CEF8* holder)
{
    PAINTSPLASH_FUNC(0x0235CEF8, void, self, holder);
    f32 sum = gabi::fadds_ppc(self->mFirst0x0, self->mSecond0x4);
    self->mThird0x8 = sum; holder->mSink0x160->mValue0x4 = sum;
}

VERIFY(0x0235CEF8, addFirstTwoFieldsAndStoreThrough0x160Plus4_0235CEF8);
