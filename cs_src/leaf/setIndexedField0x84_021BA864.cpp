#include "paintsplash.h"

struct Owner021BA864 {
    u8 _opaque;
};

struct Elem021BA864 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Elem021BA864, mField0x84, 0x84);

static void setIndexedField0x84_021BA864(Owner021BA864* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x021BA864, void, self, index, value);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    gabi::at<Elem021BA864>(gabi::ea(self) + offset)->mField0x84 = value;
}

VERIFY(0x021BA864, setIndexedField0x84_021BA864);
