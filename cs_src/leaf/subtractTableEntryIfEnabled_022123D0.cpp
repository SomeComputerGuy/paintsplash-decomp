#include "paintsplash.h"
#include "g_globals.h"

struct Obj022123D0 {
    u8 _pad0x104[0x104];
    be<u32> mField0x104;
};

PAINTSPLASH_OFFSET(Obj022123D0, mField0x104, 0x104);

static void subtractTableEntryIfEnabled_022123D0(Obj022123D0* self, u32 index, u32 amount)
{
    PAINTSPLASH_FUNC(0x022123D0, void, self, index, amount);
    if (g_100B4704.get() != 0) {
        return;
    }
    u32 address = gabi::ea(self) + 0x104 + (index << 2);
    gabi::store<u32>(address, gabi::load<u32>(address) - amount); gabi::call<void>(0x022122CC, self);
}

VERIFY(0x022123D0, subtractTableEntryIfEnabled_022123D0);
