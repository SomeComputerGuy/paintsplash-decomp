#include "paintsplash.h"

struct Owner02286D0C {
    u8 _opaque;
};

struct Elem02286D0C {
    u8 _pad0x1000[0x1000];
    be<u32> mField0x1000;
};

PAINTSPLASH_OFFSET(Elem02286D0C, mField0x1000, 0x1000);

static u32 getIndexedField0x1000_02286D0C(Owner02286D0C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02286D0C, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::at<Elem02286D0C>(gabi::ea(self) + offset)->mField0x1000;
}

VERIFY(0x02286D0C, getIndexedField0x1000_02286D0C);
