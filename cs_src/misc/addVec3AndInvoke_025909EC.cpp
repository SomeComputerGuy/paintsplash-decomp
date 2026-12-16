#include "paintsplash.h"

struct Vec3_025909EC {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(Vec3_025909EC, mField0x8, 0x8);

static void addVec3AndInvoke_025909EC(u32 self, u32 other)
{
    PAINTSPLASH_FUNC(0x025909EC, void, self, other);
    u32 inner = gabi::load<u32>(self);
    if (inner != 0) {
        u32 fnSlot = gabi::load<u32>(inner+0x44u)+0x18u; u32 res = gabi::call<u32>(0x02662D9C, inner); gabi::FrameLocal<Vec3_025909EC> vec(sizeof(u64)); vec->mField0x0 = gabi::fadds_ppc(gabi::load<f32>(res), gabi::load<f32>(other)); vec->mField0x4 = gabi::fadds_ppc(gabi::load<f32>(res+4u), gabi::load<f32>(other+4u)); vec->mField0x8 = gabi::fadds_ppc(gabi::load<f32>(res+8u), gabi::load<f32>(other+8u));
        gabi::call_ptr<void>(gabi::load<u32>(fnSlot + 4u), inner, vec.get());
    }
    u32 global = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(global + 0x14u, 1u);
}

VERIFY(0x025909EC, addVec3AndInvoke_025909EC);
