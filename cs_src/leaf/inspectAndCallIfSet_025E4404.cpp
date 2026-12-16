#include "paintsplash.h"

struct Holder025E4404 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Holder025E4404, mField0x8, 0x8);

static u32 inspectAndCallIfSet_025E4404(Holder025E4404* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x025E4404, u32, self, second, third);
    u32 value = self->mField0x8.get();
    if ((s32)value == 0) {
        return 0u;
    }
    gabi::call<void>(0x0238747Cu, value, second, third);
    return 1u;
}

VERIFY(0x025E4404, inspectAndCallIfSet_025E4404);
