#include "paintsplash.h"

struct Obj021B6400 {
    u8 _pad0x1E4[0x1E4];
    be<f32> mField0x1E4;
    be<f32> mField0x1E8;
    be<f32> mField0x1EC;
    be<f32> mField0x1F0;
    u8 _pad0x1F4[0x26DC];
    be<u8> mBytes0x28D0[0x4D];
};

PAINTSPLASH_OFFSET(Obj021B6400, mField0x1E4, 0x1E4);
PAINTSPLASH_OFFSET(Obj021B6400, mField0x1E8, 0x1E8);
PAINTSPLASH_OFFSET(Obj021B6400, mField0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Obj021B6400, mField0x1F0, 0x1F0);
PAINTSPLASH_OFFSET(Obj021B6400, mBytes0x28D0, 0x28D0);

static void init021B6400(Obj021B6400* self)
{
    PAINTSPLASH_FUNC(0x021B6400, void, self);
    gabi::call<void>(0x02132A68, self);
    f32 first = gabi::load<f32>(0x10020E18u); f32 second = gabi::load<f32>(0x10020E1Cu);
    self->mField0x1EC = first; self->mField0x1F0 = second; self->mField0x1E8 = first; self->mField0x1E4 = first;
    gabi::call<void>(0x0213857C, reinterpret_cast<u8*>(self) + 0x3B0);
    gabi::call<void>(0x0213857C, reinterpret_cast<u8*>(self) + 0x1640);
    for (u32 i = 0; i < 0x4D; i++)
        self->mBytes0x28D0[i] = 0;
}

VERIFY(0x021B6400, init021B6400);
