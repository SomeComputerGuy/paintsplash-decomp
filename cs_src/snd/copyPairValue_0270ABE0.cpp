#include "paintsplash.h"

struct PairValueSelf0270ABE0 {
    u8 _pad0x0[0x58];
    be<u32> mField0x58;
    u8 _pad0x5C[4];
    be<u32> mField0x60;
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(PairValueSelf0270ABE0, mField0x58, 0x58);
PAINTSPLASH_OFFSET(PairValueSelf0270ABE0, mField0x60, 0x60);
PAINTSPLASH_OFFSET(PairValueSelf0270ABE0, mField0x64, 0x64);

static u32 copyPairValue_0270ABE0(PairValueSelf0270ABE0* self, u32 out)
{
    PAINTSPLASH_FUNC(0x0270ABE0, u32, self, out);
    if ((s32)out == 0) {
        return 0xFF676984u;
    }
    u32 field58 = self->mField0x58;
    if ((s32)field58 == 0) {
        u32 field60 = self->mField0x60, field64 = self->mField0x64;
        if ((field60 | field64) == 0u) {
            return field64;
        }
    }
    u32 first = self->mField0x60, second = self->mField0x64;
    *gabi::at<be<u32>>(out) = first;
    *gabi::at<be<u32>>(out + 4u) = *gabi::at<be<u32>>(out) == first ? second : *gabi::at<be<u32>>(out);
    return 0;
}

VERIFY(0x0270ABE0, copyPairValue_0270ABE0);
