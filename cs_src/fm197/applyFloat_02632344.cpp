#include "paintsplash.h"

struct Inner02632344 {
    be<u32> mValue0x0;
};

struct Holder02632344 {
    u8 _pad0x78[0x78];
    gptr<Inner02632344> mInner0x78;
};

PAINTSPLASH_OFFSET(Holder02632344, mInner0x78, 0x78);

static u32 applyFloat_02632344(Holder02632344* self, u32 arg4, u32 arg5, f32 value)
{
    PAINTSPLASH_FUNC(0x02632344, u32, self, arg4, arg5, value);
    u32 result = gabi::call<u32>(0x02630598, self, arg4);
    if (result != 0) {
        u32 v = gabi::at<Holder02632344>(result)->mInner0x78->mValue0x0;
        return gabi::call<u32>(0x02353C40, v + (arg5 << 8), value);
    }
    return result;
}

VERIFY(0x02632344, applyFloat_02632344);
