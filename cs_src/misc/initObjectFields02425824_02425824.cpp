#include "paintsplash.h"
#include "g_globals.h"

struct Vec3f02425824 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

struct Object02425824 {
    u8 _pad0x7C[0x7C];
    be<f32> mField0x7C;
    be<f32> mField0x80;
    be<f32> mField0x84;
    be<f32> mField0x88;
    be<f32> mField0x8C;
    be<u32> mField0x90;
    be<f32> mField0x94;
    be<f32> mField0x98;
    be<f32> mField0x9C;
    be<f32> mField0xA0;
    be<f32> mField0xA4;
    be<u32> mField0xA8;
};

PAINTSPLASH_OFFSET(Object02425824, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Object02425824, mField0xA8, 0xA8);

static void initObjectFields02425824(Object02425824* self)
{
    PAINTSPLASH_FUNC(0x02425824, void, self);
    gabi::Local<Vec3f02425824> local;
    gabi::call<void>(0x024257DC, local.get(), self);
    gabi::call<void>(0x02424BD8, self, 0u, (f32)local.get()->mX0x0, (f32)local.get()->mY0x4, (f32)local.get()->mZ0x8);
    f32 value = g_100464D4.get();
    self->mField0x8C = self->mField0xA4 = self->mField0x80 = self->mField0x88 = self->mField0x98 = self->mField0xA0 = self->mField0x84 = self->mField0x7C = self->mField0x9C = self->mField0x94 = value; self->mField0x90 = self->mField0xA8 = 4u;
}

VERIFY(0x02425824, initObjectFields02425824);
