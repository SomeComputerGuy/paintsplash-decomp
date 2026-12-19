#include "paintsplash.h"
#include "Class_0235CF14.h"

struct Sink0235CF14 {
    u8 _pad0x5C[0x5C];
    be<f32> mValue0x5C;
};

struct Holder0235CF14 {
    u8 _pad0x164[0x164];
    gptr<Sink0235CF14> mSink0x164;
};

PAINTSPLASH_OFFSET(Sink0235CF14, mValue0x5C, 0x5C);
PAINTSPLASH_OFFSET(Holder0235CF14, mSink0x164, 0x164);

static void multiplyFirstTwoFieldsAndStoreThrough0x164Plus0x5C_0235CF14(Class_0235CF14* self, Holder0235CF14* holder)
{
    PAINTSPLASH_FUNC(0x0235CF14, void, self, holder);
    f32 product = gabi::fmuls_ppc(self->mFirst0x0, self->mSecond0x4);
    self->mThird0x8 = product; holder->mSink0x164->mValue0x5C = product;
}

VERIFY(0x0235CF14, multiplyFirstTwoFieldsAndStoreThrough0x164Plus0x5C_0235CF14);
