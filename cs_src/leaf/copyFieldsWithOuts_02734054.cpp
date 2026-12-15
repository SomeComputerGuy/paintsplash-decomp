#include "paintsplash.h"

struct CopySource02734054 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
    u8 _pad0x38[0x3C - 0x38];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
};

struct CopyOut02734054 {
    be<u32> mValue0x00;
};

PAINTSPLASH_OFFSET(CopySource02734054, mField0x34, 0x34);
PAINTSPLASH_OFFSET(CopySource02734054, mField0x3C, 0x3C);

static u32 copyFieldsWithOuts_02734054(const CopySource02734054* self, CopyOut02734054* out0, CopyOut02734054* out1, CopyOut02734054* out2, CopyOut02734054* out3)
{
    PAINTSPLASH_FUNC(0x02734054, u32, self, out0, out1, out2, out3);
    if (out0 != nullptr)
        out0->mValue0x00 = self->mField0x3C;
    if (out1 != nullptr)
        out1->mValue0x00 = self->mField0x40;
    if (out2 != nullptr)
        out2->mValue0x00 = self->mField0x44;
    if (out3 != nullptr)
        out3->mValue0x00 = self->mField0x48;
    return self->mField0x34;
}

VERIFY(0x02734054, copyFieldsWithOuts_02734054);
