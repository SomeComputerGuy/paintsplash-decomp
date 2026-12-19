#include "paintsplash.h"
#include "g_globals.h"

struct ModeObject02424B90 {
    u8 _pad0x0[0xF4];
    be<s32> mMode0xF4;
    u8 _pad0xF8[0x11D - 0xF8];
    be<u8> mField0x11D;
};

PAINTSPLASH_OFFSET(ModeObject02424B90, mMode0xF4, 0xF4);
PAINTSPLASH_OFFSET(ModeObject02424B90, mField0x11D, 0x11D);

static void setMode02424B90(ModeObject02424B90* self, s32 mode)
{
    PAINTSPLASH_FUNC(0x02424B90, void, self, mode);
    self->mMode0xF4 = mode;
    if (mode != -1) {
        f32 value = g_100464D4.get();
        gabi::call<void>(0x02424B2C, self, value, 4u);
    }
    self->mField0x11D = 0;
}

VERIFY(0x02424B90, setMode02424B90);
