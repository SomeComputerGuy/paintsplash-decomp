#include "paintsplash.h"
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

struct Self02327F14 {
    u8 _pad0x0[0x9BC];
    be<u32> mField0x9BC;
    be<u32> mField0x9C0;
    be<u32> mField0x9C4;
    be<u32> mField0x9C8;
    be<u32> mField0x9CC;
    be<u32> mField0x9D0;
    u8 _pad0x9D4[0x10];
    be<f32> mFloat0x9E4;
    u8 _pad0x9E8[0xB50 - 0x9E8];
    be<f32> mFloat0xB50;
    u8 _pad0xB54[8];
    be<u8> mField0xB5C;
    be<u8> mField0xB5D;
    u8 _pad0xB5E[0xC78 - 0xB5E];
    be<u32> mInner0xC78;
};

PAINTSPLASH_OFFSET(Self02327F14, mField0x9BC, 0x9BC);
PAINTSPLASH_OFFSET(Self02327F14, mFloat0x9E4, 0x9E4);
PAINTSPLASH_OFFSET(Self02327F14, mFloat0xB50, 0xB50);
PAINTSPLASH_OFFSET(Self02327F14, mField0xB5C, 0xB5C);
PAINTSPLASH_OFFSET(Self02327F14, mInner0xC78, 0xC78);

static void updateObject_02327F14(Self02327F14* self)
{
    PAINTSPLASH_FUNC(0x02327F14, void, self);
    gabi::call<void>(0x022578A4u, self);
    Tmp02327F14* tmp1 = gabi::at<Tmp02327F14>(gabi::call<u32>(0x0231B2BCu, self));
    tmp1->mField0x0 &= 0xFFFFFFBFu;
    Tmp02327F14* tmp2 = gabi::at<Tmp02327F14>(gabi::call<u32>(0x0231B2BCu, self));
    u32 inner;
    tmp2->mField0x0 &= 0xFFFFFFFEu, inner = self->mInner0xC78;
    f32 value = gabi::at<Inner02327F14>(inner)->mFloat0x8;
    u32 callResult = gabi::call<u32>(0x023206ACu, self, value);
    Vec02327F14* vec1 = gabi::at<Vec02327F14>(gabi::call<u32>(0x02412948u, callResult));
    self->mField0x9BC = vec1->mField0x0, self->mField0x9C0 = vec1->mField0x4, self->mField0x9C4 = vec1->mField0x8;
    Vec02327F14* vec2 = gabi::at<Vec02327F14>(gabi::call<u32>(0x02412948u, gabi::ea(vec1)));
    f32 globalValue;
    self->mField0x9C8 = vec2->mField0x0, self->mField0x9CC = vec2->mField0x4, globalValue = g_10038010.get(), self->mFloat0xB50 = globalValue, self->mField0x9D0 = vec2->mField0x8, self->mFloat0x9E4 = globalValue, self->mField0xB5D = 0, self->mField0xB5C = 0;
}

VERIFY(0x02327F14, updateObject_02327F14);
