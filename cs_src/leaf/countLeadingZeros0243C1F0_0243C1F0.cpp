#include "paintsplash.h"

struct CountedObject0243C1F0 {
    u8 _pad0x0[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(CountedObject0243C1F0, mField0x30, 0x30);

struct BaseObject0243C1F0 {
    u8 _opaque;
};

static u32 countLeadingZeros0243C1F0(BaseObject0243C1F0* self)
{
    PAINTSPLASH_FUNC(0x0243C1F0, u32, self);
    CountedObject0243C1F0* object = gabi::call<CountedObject0243C1F0*>(0x02414A40, gabi::ea(self) + 0xB20u);
    if (object == nullptr) {
        return 1u;
    }
    u32 value = object->mField0x30;
    u32 leading = value != 0 ? (u32)__builtin_clz(value) : 32u;
    return ((leading << 27) | (leading >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0243C1F0, countLeadingZeros0243C1F0);
