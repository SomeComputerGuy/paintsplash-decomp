#include "paintsplash.h"
#include "Class_0226C0E8.h"

struct Buffer0226C0E8 {
    be<u32> mWords[12];
};

static u32 loadOrCopy_0226C0E8(Class_0226C0E8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0226C0E8, u32, self, argument);
    if (self->field_0x61 == 0) {
        u32 indirect = gabi::load<u32>(gabi::load<u32>(argument + 0x24u) + 0x134u);
        return gabi::call_ptr<u32>(indirect, argument, (u32)self->field_0x58);
    }
    gabi::Local<Buffer0226C0E8> local;
    u32 result = gabi::call<u32>(0x021C7D10, argument, local.get(), (u32)self->field_0x58);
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
