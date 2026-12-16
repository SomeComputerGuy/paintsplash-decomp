#include "paintsplash.h"

struct Obj02330574 {
    be<u32> mField0x0;
};

struct Self02330574 {
    u8 _pad0x2F4[0x2F4];
    be<f32> mField0x2F4;
    be<f32> mField0x2F8;
    be<f32> mField0x2FC;
};

PAINTSPLASH_OFFSET(Self02330574, mField0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Self02330574, mField0x2F8, 0x2F8);
PAINTSPLASH_OFFSET(Self02330574, mField0x2FC, 0x2FC);

static void update02330574(Self02330574* self)
{
    PAINTSPLASH_FUNC(0x02330574, void, self);
    f32 value = gabi::load<f32>(0x10038010);
    self->mField0x2F4 = value, self->mField0x2FC = value, self->mField0x2F8 = value;
    Obj02330574* obj = gabi::call<Obj02330574*>(0x0231B2BC, self);
    obj->mField0x0 = (u32)obj->mField0x0 & 0xFFFFFBFFu;
    gabi::call<void>(0x0224D950, 9, self, 0);
}

VERIFY(0x02330574, update02330574);
