#include "paintsplash.h"
#include "g_globals.h"

struct Inner022EF89C {
    u8 _pad0x54[0x54];
    be<f32> mField0x54;
};

struct Middle022EF89C {
    u8 _pad0x978[0x978];
    gptr<Inner022EF89C> mObject0x978;
    u8 _pad0x1CC[0x1CC];
    be<f32> mField0xB48;
};

struct Outer022EF89C {
    gptr<Middle022EF89C> mMiddle0x0;
};

PAINTSPLASH_OFFSET(Inner022EF89C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Middle022EF89C, mObject0x978, 0x978);
PAINTSPLASH_OFFSET(Middle022EF89C, mField0xB48, 0xB48);
PAINTSPLASH_OFFSET(Outer022EF89C, mMiddle0x0, 0x0);

static void storeInnerFloatOrGlobal_022EF89C(Outer022EF89C* self)
{
    PAINTSPLASH_FUNC(0x022EF89C, void, self);
    Middle022EF89C* middle = self->mMiddle0x0.get();
    Inner022EF89C* inner = middle->mObject0x978.get();
    middle->mField0xB48 = inner != nullptr ? static_cast<f32>(inner->mField0x54) : g_100345B8.get();
}

VERIFY(0x022EF89C, storeInnerFloatOrGlobal_022EF89C);
