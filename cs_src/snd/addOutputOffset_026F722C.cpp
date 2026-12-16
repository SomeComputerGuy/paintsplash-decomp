#include "paintsplash.h"

struct OutputParam026F722C {
    u8 _pad0x4[4];
    be<u32> mMixMode0x4;
    u8 _pad0x38[0x38 - 8];
    be<f32> mOutput0x38[6];
};

struct BasicSound026F722C {
    u8 _pad0x130[0x130];
    be<u32> mMixMode0x130;
    be<f32> mOutput0x134[6];
};

PAINTSPLASH_OFFSET(OutputParam026F722C, mMixMode0x4, 0x4);
PAINTSPLASH_OFFSET(OutputParam026F722C, mOutput0x38, 0x38);
PAINTSPLASH_OFFSET(BasicSound026F722C, mMixMode0x130, 0x130);
PAINTSPLASH_OFFSET(BasicSound026F722C, mOutput0x134, 0x134);

static void addOutputOffset_026F722C(BasicSound026F722C* self, OutputParam026F722C* param)
{
    PAINTSPLASH_FUNC(0x026F722C, void, self, param);
    param->mMixMode0x4 = self->mMixMode0x130;
    for (int i = 0; i < 6; ++i) {
        param->mOutput0x38[i] = gabi::fadds_ppc(param->mOutput0x38[i], self->mOutput0x134[i]);
    }
}

VERIFY(0x026F722C, addOutputOffset_026F722C);
