#include "paintsplash.h"
struct Object023A05F4 {
    u8 _pad0x184[0x184];
    be<u32> mField0x184;
};
PAINTSPLASH_OFFSET(Object023A05F4, mField0x184, 0x184);
static u32 clampFieldByScaledRatio_023A05F4(Object023A05F4* self, f32 numerator, f32 factor)
{
    PAINTSPLASH_FUNC(0x023A05F4, u32, self, numerator, factor); f32 low = gabi::load<f32>(0x100B51F0u); f32 high = gabi::load<f32>(0x100B51F4u);
    f32 scale = gabi::fsubs_ppc(low, high);
    scale = gabi::fmadds(scale, factor, high);
    if (gabi::call<u32>(0x0239E2C4, self) != 0u) scale = low; u32 count = (u32)gabi::ftoi(gabi::fdivs_ppc(numerator, scale)) + 1u; u32 limit = self->mField0x184;
    if ((s32)count < (s32)limit) return count; return limit;
}
VERIFY(0x023A05F4, clampFieldByScaledRatio_023A05F4);