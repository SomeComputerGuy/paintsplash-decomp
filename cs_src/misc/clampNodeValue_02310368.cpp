#include "paintsplash.h"
#include "Class_02310448.h"

struct FloatPair02310368 {
    be<f32> mFirst;
    be<f32> mSecond;
};

static u32 clampNodeValue_02310368(Class_02310448* self)
{
    PAINTSPLASH_FUNC(0x02310368, u32, self);
    u32 ret = gabi::call<u32>(0x02306A78, gabi::ea(self));
    u32 node = gabi::load<u32>(ret + 0x8954u);
    if ((s32)node == 0) return gabi::call<u32>(0x02306A68, gabi::ea(self), 4u);
    gabi::FrameLocal<FloatPair02310368> local(sizeof(FloatPair02310368));
    gabi::call<void>(0x022F15E8, local.get(), node);
    u32 ret94 = gabi::call<u32>(0x02306A94, gabi::ea(self));
    f32 sum = gabi::fadds_ppc(local->mSecond.get(), gabi::load<f32>(ret94 + 0x74u)), limit = self->field_0x14.get();
    if (sum > limit) {
        local->mSecond = limit;
        gabi::call<void>(0x02306A68, gabi::ea(self), 4u);
        return gabi::call<u32>(0x022F155C, node, local->mFirst.get(), local->mSecond.get());
    }
    return gabi::call<u32>(0x022F155C, node, local->mFirst.get(), sum);
}

VERIFY(0x02310368, clampNodeValue_02310368);
