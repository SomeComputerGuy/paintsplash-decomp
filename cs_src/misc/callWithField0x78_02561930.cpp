#include "paintsplash.h"

struct Holder02561930 {
    u8 _pad0x0[0x04];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Holder02561930, mField0x4, 0x04);

static u32 callWithField0x78_02561930(Holder02561930* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02561930, u32, self, argument);
    u32 context = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(context + 0x14u, 1u);
    u32 inner = self->mField0x4;
    if (inner == 0) {
        return 1;
    }
    return gabi::call<u32>(0x02358510, gabi::load<u32>(inner + 0x78u), argument);
}

VERIFY(0x02561930, callWithField0x78_02561930);
