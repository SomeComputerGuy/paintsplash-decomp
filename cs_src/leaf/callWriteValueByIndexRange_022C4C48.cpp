#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Buffer022C4C48);

struct Object022C4C48 {
    u8 _pad0xA4C[0xA4C];
    be<s32> mField0xA4C;
};

PAINTSPLASH_OFFSET(Object022C4C48, mField0xA4C, 0xA4C);

static void callWriteValueByIndexRange_022C4C48(Object022C4C48* self, s32 selector)
{
    PAINTSPLASH_FUNC(0x022C4C48, void, self, selector);
    s32 index = self->mField0xA4C;
    if (index < 0) return;
    Buffer022C4C48* buffer = gabi::at<Buffer022C4C48>(g_100B5F58.get());
    if (selector == 0) {
        gabi::call<void>(0x02223360, buffer, index);
        return;
    }
    gabi::call<void>(0x0222333C, buffer, index);
}

VERIFY(0x022C4C48, callWriteValueByIndexRange_022C4C48);
