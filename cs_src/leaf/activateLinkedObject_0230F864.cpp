#include "paintsplash.h"

struct Vec3f0230F864 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Object0230F864 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object0230F864, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Vec3f0230F864, mY, 4);

static u32 loadTarget0230F864()
{
    return gabi::load<u32>(0x100B5EF0u);
}

static Vec3f0230F864* copyVector0230F864(Vec3f0230F864* vector, u32 base)
{
    u32 source = base + 0x8948u;
    for (u32 i = 0u; i < 3u; ++i) {
        gabi::store<f32>(gabi::ea(&vector->mX) + i * 4u, gabi::load<f32>(source + i * 4u));
    }
    return vector;
}

static void activateLinkedObject_0230F864(Object0230F864* self)
{
    PAINTSPLASH_FUNC(0x0230F864, void, self);
    u32 step = gabi::call<u32>(0x02306A78, self);
    if ((s32)gabi::call<s32>(0x023010C0, step) != 0) return;
    u32 target = gabi::call<u32>(0x02323844, loadTarget0230F864());
    if (target != 0u) {
        u32 base = gabi::call<u32>(0x02306A78, self);
        gabi::Local<Vec3f0230F864> vector;
        gabi::call<void>(0x0225CD1C, target, copyVector0230F864(vector.get(), base));
        u32 function = gabi::load<u32>(gabi::load<u32>(target + 0x974u) + 0x84u);
        gabi::call_ptr<void>(function, target);
        function = gabi::load<u32>(gabi::load<u32>(target + 0x974u) + 0x184u);
        gabi::call_ptr<void>(function, target);
        function = gabi::load<u32>(gabi::load<u32>(target + 0x974u) + 0x10Cu);
        gabi::call_ptr<void>(function, target, 0x10036674u, 0u, 0u);
    }
    self->mField0xC = 1u;
}

VERIFY(0x0230F864, activateLinkedObject_0230F864);
