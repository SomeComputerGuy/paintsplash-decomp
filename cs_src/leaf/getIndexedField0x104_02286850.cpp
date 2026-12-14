#include "paintsplash.h"

struct Owner02286850 {
    u8 _opaque;
};

struct Elem02286850 {
    u8 _pad0x104[0x104];
    be<u32> mField0x104;
};

PAINTSPLASH_OFFSET(Elem02286850, mField0x104, 0x104);

static u32 getIndexedField0x104_02286850(Owner02286850* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02286850, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::at<Elem02286850>(gabi::ea(self) + offset)->mField0x104;
}

VERIFY(0x02286850, getIndexedField0x104_02286850);
