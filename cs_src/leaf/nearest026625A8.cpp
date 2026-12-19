#include "paintsplash.h"
#include "g_globals.h"

static u32 nearest026625A8(u32 base, u32 point)
{
    PAINTSPLASH_FUNC(0x026625A8, u32, base, point);
    f32 best = g_10095124.get(); u32 bestPtr = 0; u32 remaining = 0x28; u32 offset = 0;
    for (;;) {
        u32 elem = base + 4u + offset;
        f32 firstA = gabi::load<f32>(point); f32 secondA = gabi::load<f32>(point + 4u); f32 firstB = gabi::load<f32>(elem + 4u); f32 secondB = gabi::load<f32>(elem + 8u);
        f32 diffFirst = gabi::fsubs_ppc(firstA, firstB); f32 diffSecond = gabi::fsubs_ppc(secondA, secondB);
        f32 sum = gabi::fadds_ppc(gabi::fmuls_ppc(diffFirst, diffFirst), gabi::fmuls_ppc(diffSecond, diffSecond)); f32 elemThird = gabi::load<f32>(elem + 0xCu); f32 pointThird = gabi::load<f32>(point + 8u); f32 thirdDiff = gabi::fsubs_ppc(pointThird, elemThird); f32 total = gabi::fmadds(thirdDiff, thirdDiff, sum);
        f32 distance = gabi::call<f32>(0x0274C924u, total);
        if (distance < best) {
            best = distance;
            bestPtr = elem;
        }
        --remaining;
        offset += 0x30u; if (remaining == 0u) break;
    }
    return bestPtr;
}

VERIFY(0x026625A8, nearest026625A8);
