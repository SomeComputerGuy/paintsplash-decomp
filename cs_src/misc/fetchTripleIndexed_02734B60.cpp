#include "paintsplash.h"
#include "Class_0270FDF4.h"

static u32 fetchTripleIndexed_02734B60(Class_0270FDF4* self, u32 index, u32 outA, u32 outB, u32 outC)
{
    PAINTSPLASH_FUNC(0x02734B60, u32, self, index, outA, outB, outC);
    if (outA == 0 || outB == 0 || outC == 0)
        return 0xFFFFFFFFu;
    if (!(index < self->field_0x40))
        return 0xFFFFFFFFu;
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    *gabi::at<be<u32>>(outA) = *gabi::at<be<u32>>(self->field_0x4C + offset);
    *gabi::at<be<u32>>(outB) = *gabi::at<be<u32>>(self->field_0x50 + offset);
    *gabi::at<be<u32>>(outC) = *gabi::at<be<u32>>(self->field_0x54 + offset);
    return 0;
}

VERIFY(0x02734B60, fetchTripleIndexed_02734B60);
