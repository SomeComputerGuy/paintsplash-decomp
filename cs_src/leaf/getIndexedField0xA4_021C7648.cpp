#include "paintsplash.h"

struct Owner021C7648 {
    u8 _opaque;
};

struct Elem021C7648 {
    u8 _pad0xA4[0xA4];
    be<u32> mField0xA4;
};

PAINTSPLASH_OFFSET(Elem021C7648, mField0xA4, 0xA4);

static u32 getIndexedField0xA4_021C7648(Owner021C7648* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021C7648, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::at<Elem021C7648>(gabi::ea(self) + offset)->mField0xA4;
}

VERIFY(0x021C7648, getIndexedField0xA4_021C7648);
