#include "paintsplash.h"

struct Owner023857BC {
    u8 _opaque;
};

struct Elem023857BC {
    u8 _pad0x14C[0x14C];
    be<u32> mField0x14C;
};

PAINTSPLASH_OFFSET(Elem023857BC, mField0x14C, 0x14C);

static u32 getIndexedField0x14C_023857BC(Owner023857BC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023857BC, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::at<Elem023857BC>(gabi::ea(self) + offset)->mField0x14C;
}

VERIFY(0x023857BC, getIndexedField0x14C_023857BC);
