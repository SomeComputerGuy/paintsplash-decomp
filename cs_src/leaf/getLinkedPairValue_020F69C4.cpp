#include "paintsplash.h"
#include "Class_10012CFC.h"

struct LinkedPair020F69C4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct LinkedPairOut020F69C4 {
    be<u32> mValue;
};

static u32 getLinkedPairValue_020F69C4(Class_10012CFC* self, LinkedPairOut020F69C4* output)
{
    PAINTSPLASH_FUNC(0x020F69C4, u32, self, output);
    u32 linked = self->field_0xD0;
    if ((s32)linked == 0) return 0;
    if (output != nullptr) {
        output->mValue = gabi::at<LinkedPair020F69C4>(linked)->mField0x4; linked = self->field_0xD0;
    }
    LinkedPair020F69C4* pair = gabi::at<LinkedPair020F69C4>(linked);
    if ((s32)pair->mField0x4 == 0) return 0;
    return pair->mField0x0;
}

VERIFY(0x020F69C4, getLinkedPairValue_020F69C4);
