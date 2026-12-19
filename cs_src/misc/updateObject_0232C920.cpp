#include "paintsplash.h"
#include "g_globals.h"

struct Obj0232C920 {
    be<u32> mField0x0;
    be<f32> mFloat0x4;
    u8 _pad0x8[0x14];
    be<f32> mFloat0x1C;
    u8 _pad0x20[8];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Obj0232C920, mField0x0, 0);
PAINTSPLASH_OFFSET(Obj0232C920, mFloat0x4, 0x4);
PAINTSPLASH_OFFSET(Obj0232C920, mFloat0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj0232C920, mField0x28, 0x28);

static void updateObject_0232C920(u32 self)
{
    PAINTSPLASH_FUNC(0x0232C920, void, self);
    Obj0232C920* obj = gabi::at<Obj0232C920>(gabi::call<u32>(0x0231F088u, self));
    s32 field0; u32 bit2; field0 = (s32)obj->mField0x0, bit2 = ((u32)obj->mField0x28 >> 2) & 1u;
    if (field0 >= 3 && bit2 == 0u) {
        return;
    }
    f32 value1C = obj->mFloat0x1C, globalValue = g_10038010.get();
    if (value1C < globalValue) {
        return;
    }
    f32 value4 = obj->mFloat0x4;
    if (value4 < value1C) {
        return;
    }
    if (field0 < 3) {
        gabi::call<void>(0x022642ECu, self, 0u, value1C);
        value1C = obj->mFloat0x1C;
    }
    gabi::call<void>(0x022642ECu, self, 1u, value1C);
    gabi::call<void>(0x02264648u, self, 1u, 0u);
    gabi::call<void>(0x02264648u, self, 1u, 1u);
}

VERIFY(0x0232C920, updateObject_0232C920);
