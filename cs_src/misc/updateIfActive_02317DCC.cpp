#include "paintsplash.h"

struct Object02317DCC {
    u8 _opaque;
};

static void updateIfActive_02317DCC(Object02317DCC* self)
{
    PAINTSPLASH_FUNC(0x02317DCC, void, self);
    if (gabi::call<s32>(0x0225D498, self) != 0) {
        u32 inner = gabi::call<u32>(0x02314DB0, self);
        if (gabi::call<s32>(0x02313D94, inner) != 0) {
            gabi::call<void>(0x02316E10, self, 3u, 1u, 1u);
        }
    }
}

VERIFY(0x02317DCC, updateIfActive_02317DCC);
