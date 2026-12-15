#include "paintsplash.h"

struct Object020A6768 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object020A6768, mField0x4, 0x4);

static u32 resolveAndCall_020A6768(Object020A6768* self)
{
    PAINTSPLASH_FUNC(0x020A6768, u32, self);
    u32 inner = self->mField0x4.get();
    if (inner == 0) {
        return 0;
    }
    u32 middle = *gabi::at<be<u32>>(inner + 0x12Cu);
    u32 leaf = *gabi::at<be<u32>>(middle + 0x34u);
    if (leaf == 0) {
        return 0;
    }
    return gabi::call<u32>(0x020FB594, inner + 4, leaf + 4);
}

VERIFY(0x020A6768, resolveAndCall_020A6768);
