#include "paintsplash.h"
#include "Class_1003AB8C.h"

static void flushByteSwappedWords_02370EDC(Class_1003AB8C* self)
{
    PAINTSPLASH_FUNC(0x02370EDC, void, self);
    if (self->field_0x14.get() == 0) {
        return;
    }
    u32 index = self->field_0x18.get() ^ 1u; u32 stride = self->field_0x44.get(); u32 dest = self->field_0x20.get() + stride * index; u32 source = gabi::ea(self) + 0x24u; self->field_0x18 = index;
    for (u32 i = 0; i < 8u; i++) {
        gabi::store<u32>(dest + i * 4, __builtin_bswap32(gabi::load<u32>(source + i * 4)));
    }
    u32 flushedIndex = self->field_0x18.get(); self->field_0x14 = 0u; gabi::call<void>(0x0269A234, self, flushedIndex);
}

VERIFY(0x02370EDC, flushByteSwappedWords_02370EDC);
