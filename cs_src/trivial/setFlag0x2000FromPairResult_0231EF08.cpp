#include "paintsplash.h"

struct Obj0231EF08 {
    u8 _pad0x0[0x50];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(Obj0231EF08, mField0x50, 0x50);

static u32 setFlag0x2000FromPairResult_0231EF08(Obj0231EF08* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0231EF08, u32, self, arg2);
    u32 first = gabi::call<u32>(0x0231C808, self);
    if (first == 0) {
        u32 second = gabi::call<u32>(0x0231D034, self);
        if (second == 0) {
            return second;
        }
    }
    Pair32 res = gabi::call<Pair32>(0x0231B9C8, self);
    Obj0231EF08* obj = gabi::at<Obj0231EF08>(res.r3);
    u32 value = obj->mField0x50;
    if (res.r4 == 0) {
        obj->mField0x50 = value & 0xFFFFDFFFu;
    } else {
        obj->mField0x50 = value | 0x2000u;
    }
    return res.r3;
}

VERIFY(0x0231EF08, setFlag0x2000FromPairResult_0231EF08);
