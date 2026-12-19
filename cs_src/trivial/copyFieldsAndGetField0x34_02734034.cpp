#include "paintsplash.h"
#include "Class_02734034.h"

struct Out02734034 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Out02734034, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Out02734034, mField0x4, 0x4);

static u32 copyFieldsAndGetField0x34_02734034(Class_02734034* self, Out02734034* out)
{
    PAINTSPLASH_FUNC(0x02734034, u32, self, out);
    if (out) {
        out->mField0x0 = self->field_0x50; out->mField0x4 = self->field_0x54;
    }
    return self->field_0x34;
}

VERIFY(0x02734034, copyFieldsAndGetField0x34_02734034);
