#include "paintsplash.h"

struct LocalVec02411674 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(LocalVec02411674, mField0xC, 0xC);

static void transformVec3ForObject_02411674(u32 self, u32 src)
{
    PAINTSPLASH_FUNC(0x02411674, void, self, src);
    u8 enabled = gabi::load<u8>(self + 0x30Au); gabi::store<u8>(self + 0x309u, 0u);
    if (enabled == 0) {
        return;
    }
    if (gabi::load<u8>(self + 0x308u) == 0) {
        return;
    }
    gabi::FrameLocal<LocalVec02411674> local(sizeof(u64));
    gabi::call<void>(0x02411540, local.get(), self);
    f32 v = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(src + 0x28u), local->mField0x8.get(), gabi::load<f32>(src + 0x20u) * local->mField0x0.get()), gabi::fmadds(gabi::load<f32>(src + 0x2Cu), 1.0f, gabi::load<f32>(src + 0x24u) * local->mField0x4.get()));
    gabi::store<u8>(self + 0x309u, std::isgreater(-v - gabi::load<f32>(self + 0x170u), gabi::load<f32>(gabi::load<u32>(src + 0x178u) + 0x14u)) ? 0u : 1u);
}

VERIFY(0x02411674, transformVec3ForObject_02411674);
