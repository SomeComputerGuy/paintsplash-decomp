#include "paintsplash.h"

struct Obj022F2BD8 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x70[0x70 - 0x14];
    be<u8> mField0x70;
    be<u8> mField0x71;
};

struct Self022F2BD8 {
    be<u32> mObj0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    u8 _pad0xC[0x4];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj022F2BD8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj022F2BD8, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Obj022F2BD8, mField0x71, 0x71);
PAINTSPLASH_OFFSET(Self022F2BD8, mObj0x0, 0x0);
PAINTSPLASH_OFFSET(Self022F2BD8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self022F2BD8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self022F2BD8, mField0x10, 0x10);

static void initObj022F2BD8(Self022F2BD8* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x022F2BD8, void, self, arg2, arg3);
    if ((s32)arg2 == 0 || (s32)arg3 == 0) {
        return;
    }
    gabi::call<void>(0x022F2B2C, self);
    u32 objAddr = gabi::call<u32>(0x02413E40, 0x80u, 4u, 0x6C697665u);
    if (objAddr != 0) {
        objAddr = gabi::call<u32>(0x022F4DBC, objAddr, arg3, arg2);
    }
    gabi::call<void>(0x0237A164, arg3, objAddr);
    self->mObj0x0 = objAddr;
    if (objAddr != 0) {
        gabi::call<void>(0x023778A8, objAddr);
        gabi::call<void>(0x022F52A8, self->mObj0x0.get(), gabi::load<f32>(0x100349CCu));
        gabi::call<void>(0x022F55E0, self->mObj0x0.get(), 0u, 0u);
        gabi::at<Obj022F2BD8>(self->mObj0x0.get())->mField0x10 = 0x81u,
        gabi::at<Obj022F2BD8>(self->mObj0x0.get())->mField0x71 = 0u,
        gabi::at<Obj022F2BD8>(self->mObj0x0.get())->mField0x70 = 0u;
    }
    f32 scale = gabi::load<f32>(0x100349C8u);
    self->mField0x10 = 0u, self->mField0x8 = scale, self->mField0x4 = scale;
}

VERIFY(0x022F2BD8, initObj022F2BD8);
