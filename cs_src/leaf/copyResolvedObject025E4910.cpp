#include "paintsplash.h"

struct CopiedData025E4910 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
PAINTSPLASH_SIZE(CopiedData025E4910, 0x10);
struct NodeObject025E4910 {
    u8 _pad0x4[0x4];
    be<u32> mValue0x4;
};
PAINTSPLASH_OFFSET(NodeObject025E4910, mValue0x4, 0x4);
struct HolderObject025E4910 {
    u8 _pad0x18[0x18];
};
static CopiedData025E4910* copyResolvedObject025E4910(CopiedData025E4910* out, HolderObject025E4910* holder, u32 index)
{
    PAINTSPLASH_FUNC(0x025E4910, CopiedData025E4910*, out, holder, index);
    gabi::Local<CopiedData025E4910> local;
    auto* node = gabi::at<NodeObject025E4910>(gabi::load<u32>(gabi::ea(holder) + 0x18u + (index << 2)));
    auto* resolved = gabi::call<CopiedData025E4910*>(0x025E4448u, local.get(), node->mValue0x4.get());
    *out = *resolved;
    return resolved;
}

VERIFY(0x025E4910, copyResolvedObject025E4910);
