#include "paintsplash.h"
#include "Class_02327F14.h"
#include "g_globals.h"

struct Tmp02327F14 {
    be<u32> mField0x0;
};

struct Inner02327F14 {
    u8 _pad0x0[8];
    be<f32> mFloat0x8;
};

struct Vec02327F14 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static void updateObject_02327F14(Class_02327F14* self)
{
    PAINTSPLASH_FUNC(0x02327F14, void, self);
    gabi::call<void>(0x022578A4u, self);
    Tmp02327F14* tmp1 = gabi::at<Tmp02327F14>(gabi::call<u32>(0x0231B2BCu, self));
    tmp1->mField0x0 &= 0xFFFFFFBFu;
    Tmp02327F14* tmp2 = gabi::at<Tmp02327F14>(gabi::call<u32>(0x0231B2BCu, self));
    u32 inner;
    tmp2->mField0x0 &= 0xFFFFFFFEu, inner = self->field_0xC78;
    f32 value = gabi::at<Inner02327F14>(inner)->mFloat0x8;
    u32 callResult = gabi::call<u32>(0x023206ACu, self, value);
    Vec02327F14* vec1 = gabi::at<Vec02327F14>(gabi::call<u32>(0x02412948u, callResult));
    self->field_0x9BC = vec1->mField0x0, self->field_0x9C0 = vec1->mField0x4, self->field_0x9C4 = vec1->mField0x8;
    Vec02327F14* vec2 = gabi::at<Vec02327F14>(gabi::call<u32>(0x02412948u, gabi::ea(vec1)));
    f32 globalValue;
    self->field_0x9C8 = vec2->mField0x0, self->field_0x9CC = vec2->mField0x4, globalValue = g_10038010.get(), self->field_0xB50 = globalValue, self->field_0x9D0 = vec2->mField0x8, self->field_0x9E4 = globalValue, self->field_0xB5D = 0, self->field_0xB5C = 0;
}

VERIFY(0x02327F14, updateObject_02327F14);
