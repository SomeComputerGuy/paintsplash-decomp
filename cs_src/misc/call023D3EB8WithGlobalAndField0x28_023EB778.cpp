#include "paintsplash.h"

struct Holder023EB778 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Holder023EB778, mField0x28, 0x28);

static u32* call023D3EB8WithGlobalAndField0x28_023EB778(Holder023EB778* self)
{
    PAINTSPLASH_FUNC(0x023EB778, u32*, self);
    return gabi::call<u32*>(0x023D3EB8, gabi::at<be<u32>>(0x100B5494u & ~3u)->get(), self->mField0x28.get());
}

VERIFY(0x023EB778, call023D3EB8WithGlobalAndField0x28_023EB778);
