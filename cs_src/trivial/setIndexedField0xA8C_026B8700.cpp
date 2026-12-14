#include "paintsplash.h"

struct Owner026B8700 {
    u8 _opaque;
};

struct Elem026B8700 {
    u8 _pad0xA8C[0xA8C];
    be<u32> mField0xA8C;
};

PAINTSPLASH_OFFSET(Elem026B8700, mField0xA8C, 0xA8C);

static void setIndexedField0xA8C_026B8700(Owner026B8700* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x026B8700, void, self, index, value);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    gabi::at<Elem026B8700>(gabi::ea(self) + offset)->mField0xA8C = value;
}

VERIFY(0x026B8700, setIndexedField0xA8C_026B8700);
