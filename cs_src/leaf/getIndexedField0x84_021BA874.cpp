#include "paintsplash.h"

struct Owner021BA874 {
    u8 _opaque;
};

struct Elem021BA874 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Elem021BA874, mField0x84, 0x84);

static u32 getIndexedField0x84_021BA874(Owner021BA874* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021BA874, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::at<Elem021BA874>(gabi::ea(self) + offset)->mField0x84;
}

VERIFY(0x021BA874, getIndexedField0x84_021BA874);
