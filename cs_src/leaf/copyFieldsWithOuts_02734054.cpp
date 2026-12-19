#include "paintsplash.h"
#include "Class_02734054.h"

struct CopyOut02734054 {
    be<u32> mValue0x00;
};

static u32 copyFieldsWithOuts_02734054(const Class_02734054* self, CopyOut02734054* out0, CopyOut02734054* out1, CopyOut02734054* out2, CopyOut02734054* out3)
{
    PAINTSPLASH_FUNC(0x02734054, u32, self, out0, out1, out2, out3);
    if (out0 != nullptr)
        out0->mValue0x00 = self->field_0x3C;
    if (out1 != nullptr)
        out1->mValue0x00 = self->field_0x40;
    if (out2 != nullptr)
        out2->mValue0x00 = self->field_0x44;
    if (out3 != nullptr)
        out3->mValue0x00 = self->field_0x48;
    return self->field_0x34;
}

VERIFY(0x02734054, copyFieldsWithOuts_02734054);
