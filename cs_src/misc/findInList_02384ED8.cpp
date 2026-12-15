#include "paintsplash.h"

struct Self02384ED8 {
    u8 _pad0xA4[0xA4];
    be<u32> mList0xA4;
};

PAINTSPLASH_OFFSET(Self02384ED8, mList0xA4, 0xA4);

static u32 findInList02384ED8(Self02384ED8* self, u32 param)
{
    PAINTSPLASH_FUNC(0x02384ED8, u32, self, param);
    u32 node = gabi::load<u32>(self->mList0xA4);
    if (node == 0) {
        return 0;
    }
    for (;;) {
        if (gabi::call<u32>(0x0233B078, node, param) != 0) {
            return node;
        }
        node = gabi::load<u32>(node + 0x2BCu);
        if (node == 0) {
            return node;
        }
    }
}

VERIFY(0x02384ED8, findInList02384ED8);
