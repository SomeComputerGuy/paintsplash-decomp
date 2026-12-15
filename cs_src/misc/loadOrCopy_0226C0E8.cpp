#include "paintsplash.h"

struct Self0226C0E8 {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
    u8 _pad0x61[0x61 - 0x5C];
    be<u8> mField0x61;
};

struct Buffer0226C0E8 {
    be<u32> mWords[12];
};

PAINTSPLASH_OFFSET(Self0226C0E8, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self0226C0E8, mField0x61, 0x61);

static u32 loadOrCopy_0226C0E8(Self0226C0E8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0226C0E8, u32, self, argument);
    if (self->mField0x61 == 0) {
        u32 indirect = gabi::load<u32>(gabi::load<u32>(argument + 0x24u) + 0x134u);
        return gabi::call_ptr<u32>(indirect, argument, (u32)self->mField0x58);
    }
    gabi::Local<Buffer0226C0E8> local;
    u32 result = gabi::call<u32>(0x021C7D10, argument, local.get(), (u32)self->mField0x58);
    if (result == 0) {
        return 0;
    }
    u32 dstAddr = gabi::ea(self) + 0xF4u;
    for (u32 i = 0; i < 12u; ++i) {
        gabi::store<u32>(dstAddr + i * 4u, gabi::load<u32>(result + i * 4u));
    }
    return gabi::ea(self) + 0xF4u;
}

VERIFY(0x0226C0E8, loadOrCopy_0226C0E8);
