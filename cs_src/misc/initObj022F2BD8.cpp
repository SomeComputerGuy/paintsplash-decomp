#include "paintsplash.h"
#include "Class_022F2BD8.h"
#include "g_globals.h"

struct Obj022F2BD8 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x70[0x70 - 0x14];
    be<u8> mField0x70;
    be<u8> mField0x71;
};

PAINTSPLASH_OFFSET(Obj022F2BD8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj022F2BD8, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Obj022F2BD8, mField0x71, 0x71);

static void initObj022F2BD8(Class_022F2BD8* self, u32 arg2, u32 arg3)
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
    self->field_0x0 = objAddr;
    if (objAddr != 0) {
        gabi::call<void>(0x023778A8, objAddr);
        gabi::call<void>(0x022F52A8, self->field_0x0.get(), g_100349CC.get());
        gabi::call<void>(0x022F55E0, self->field_0x0.get(), 0u, 0u);
        gabi::at<Obj022F2BD8>(self->field_0x0.get())->mField0x10 = 0x81u,
        gabi::at<Obj022F2BD8>(self->field_0x0.get())->mField0x71 = 0u,
        gabi::at<Obj022F2BD8>(self->field_0x0.get())->mField0x70 = 0u;
    }
    f32 scale = g_100349C8.get();
    self->field_0x10 = 0u, self->field_0x8 = scale, self->field_0x4 = scale;
}

VERIFY(0x022F2BD8, initObj022F2BD8);
