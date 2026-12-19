#include "paintsplash.h"
#include "g_globals.h"

struct Obj02334F90 {
    be<f32> mField0x0;
    u8 _pad0x4[0x4];
    be<f32> mField0x8;
};

struct Ret02334F90 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(Ret02334F90, mField0x4, 0x4);

static u32 update02334F90(u32 self, be<f32>* out)
{
    PAINTSPLASH_FUNC(0x02334F90, u32, self, out);
    u32 objAddr =
        gabi::call<u32>(0x0220B830, self);
    if ((s32)gabi::call<u32>(0x02333AE4, self) == 0) {
        return 0;
    }
    f32 value =
        g_100384C8.get();
    u32 code =
        1;
    u32 retAddr =
        gabi::call<u32>(0x023210E8, self);
    Obj02334F90* obj =
        gabi::at<Obj02334F90>(objAddr);
    if (!((f32)gabi::at<Ret02334F90>(retAddr)->mField0x4 > (f32)obj->mField0x8)) {
        value =
            (f32)obj->mField0x0;
        code =
            2;
    }
    if (out != nullptr) {
        *out =
            value;
    }
    return code;
}

VERIFY(0x02334F90, update02334F90);
