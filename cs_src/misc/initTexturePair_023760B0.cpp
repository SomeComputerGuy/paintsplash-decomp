#include "paintsplash.h"

struct TexturePair023760B0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(TexturePair023760B0, mField0x20, 0x20);
PAINTSPLASH_SIZE(TexturePair023760B0, 0x24);

static TexturePair023760B0* initTexturePair_023760B0(TexturePair023760B0* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x023760B0, TexturePair023760B0*, self, second, third);
    TexturePair023760B0* obj;
    u32 firstResult;
    u32 secondResult;
    u32 value4;
    u32 value8;
    obj = self;
    if (gabi::ea(obj) == 0) {
        obj = gabi::at<TexturePair023760B0>(gabi::call<u32>(0x02413DAC, 0x24u));
        if (gabi::ea(obj) == 0) {
            return obj;
        }
    }
    u32 zero = 0;
    (obj->mField0x20 = zero, obj->mField0x1C = zero, firstResult = gabi::call<u32>(0x02413FA0, second, 0x20u, third), obj->mField0x4 = second, obj->mField0x0 = firstResult, obj->mField0x8 = zero, secondResult = gabi::call<u32>(0x02413FA0, second, 0x20u, third), obj->mField0x10 = second, obj->mField0xC = secondResult, obj->mField0x14 = zero);
    (value4 = obj->mField0x0.get(), value8 = obj->mField0x4.get(), gabi::call<void>(0xC0004F70, 0x40u, value4, value8), value4 = obj->mField0xC.get(), value8 = obj->mField0x10.get(), gabi::call<void>(0xC0004F70, 0x40u, value4, value8));
    return (obj->mField0x18 = gabi::ea(obj), obj->mField0x1C = zero, obj);
}

VERIFY(0x023760B0, initTexturePair_023760B0);
