#include "paintsplash.h"
#include "g_globals.h"

struct Self02399D2C {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x24 - 0x14];
    be<u32> mField0x24;
    be<u32> mSampler;
};

PAINTSPLASH_OFFSET(Self02399D2C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self02399D2C, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self02399D2C, mSampler, 0x28);

static Self02399D2C* create02399D2C(Self02399D2C* self, u32 param2, u32 param3)
{
    PAINTSPLASH_FUNC(0x02399D2C, Self02399D2C*, self, param2, param3);
    Self02399D2C* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Self02399D2C*>(0x02413DAC, 0x34);
        if (obj == nullptr) {
            return obj;
        }
    }
    gabi::call<void>(0x0237776C, obj, param2);
    obj->mField0x10 = param3, obj->mField0x24 = 0x1003E840;
    gabi::call<void>(0xC0004F38, &obj->mSampler, 0, 1);
    f32 value = g_1003E834.get();
    gabi::call<void>(0xC0004F50, &obj->mSampler, value, value, value);
    gabi::call<void>(0xC0004F60, &obj->mSampler, 0, 1);
    return obj;
}

VERIFY(0x02399D2C, create02399D2C);
