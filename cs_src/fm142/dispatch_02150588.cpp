#include "paintsplash.h"

struct Sub02150588 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
    u8 _pad0x57CA[0x57CA];
    be<u32> mIndex0x57CC;
};

PAINTSPLASH_OFFSET(Sub02150588, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Sub02150588, mIndex0x57CC, 0x57CC);

static u32 dispatch02150588(Sub02150588* self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x02150588, u32, self, arg, value);
    auto* sub = gabi::call<Sub02150588*>(0x02134AD0,
        gabi::call<Sub02150588*>(0x02414A40, gabi::at<Sub02150588>(gabi::ea(self) + 0x2F0)));
    if (sub->mField0x1 == 0)
        return gabi::ea(sub);
    u32 entry = gabi::load<u32>(gabi::ea(sub) + sub->mIndex0x57CC * 0x28u + 0x38);
    if (entry == 0)
        return entry;
    return gabi::call<u32>(0x021C790C, entry, arg, value);
}

VERIFY(0x02150588, dispatch02150588);
