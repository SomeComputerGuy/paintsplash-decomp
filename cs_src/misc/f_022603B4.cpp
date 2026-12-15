#include "paintsplash.h"

struct Self022603B4 {
    u8 _pad0x288[0x288];
    be<f32> mField0x288;
    be<f32> mField0x28C;
    be<f32> mField0x290;
    u8 _pad0x294[0x2AC - 0x294];
    be<f32> mField0x2AC;
    be<f32> mField0x2B0;
    be<f32> mField0x2B4;
    u8 _pad0x540[0x540 - 0x2B8];
    be<u32> mField0x540;
    be<u32> mField0x544;
};

PAINTSPLASH_OFFSET(Self022603B4, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Self022603B4, mField0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Self022603B4, mField0x540, 0x540);
PAINTSPLASH_OFFSET(Self022603B4, mField0x544, 0x544);

struct Local022603B4 {
    be<u32> mField0x540;
    be<u32> mField0x544;
};

static void update022603B4(Self022603B4* self)
{
    PAINTSPLASH_FUNC(0x022603B4, void, self);
    if ((f32)self->mField0x2AC == (f32)self->mField0x288 &&
        (f32)self->mField0x2B0 == (f32)self->mField0x28C &&
        (f32)self->mField0x2B4 == (f32)self->mField0x290) {
        return;
    }
    if (((u32)self->mField0x540 | (u32)self->mField0x544) == 0) {
        return;
    }
    if ((s32)gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x540) == 0) {
        return;
    }
    gabi::Local<Local022603B4> local;
    f32 value288;
    f32 value28C;
    f32 value290;
    local->mField0x540 = self->mField0x540, value290 = (f32)self->mField0x290,
    value288 = (f32)self->mField0x288, local->mField0x544 = self->mField0x544,
    value28C = (f32)self->mField0x28C,
    gabi::call<void>(0x025A38A8, local.get(), value288, value28C, value290);
    u32 base = gabi::ea(self);
    gabi::store<u32>(base + 0x2AC, gabi::load<u32>(base + 0x288));
    gabi::store<u32>(base + 0x2B4, gabi::load<u32>(base + 0x290));
    gabi::store<u32>(base + 0x2B0, gabi::load<u32>(base + 0x28C));
}

VERIFY(0x022603B4, update022603B4);
