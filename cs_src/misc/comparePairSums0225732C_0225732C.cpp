#include "paintsplash.h"

static bool comparePairSums0225732C(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0225732C, bool, first, second);
    f32 firstA = gabi::call<f32>(0x02260AF4, first);
    f32 firstB = gabi::call<f32>(0x0225D490, first);
    f32 secondA = gabi::call<f32>(0x02260AF4, second);
    f32 secondB = gabi::call<f32>(0x0225D490, second);
    if (!(firstA < gabi::fadds_ppc(secondA, secondB))) {
        return false;
    }
    return secondA < gabi::fadds_ppc(firstA, firstB);
}

VERIFY(0x0225732C, comparePairSums0225732C);
