#include "paintsplash.h"
#include "Class_1003E20C.h"

static u32 swapBufferWords_02399168(Class_1003E20C* self)
{
    PAINTSPLASH_FUNC(0x02399168, u32, self);
    if (self->field_0x14.get() == 0) {
        return gabi::ea(self);
    }
    u32 bufferIndex = self->field_0x18.get() ^ 1u, stride = self->field_0x287C.get(), base = self->field_0x20.get();
    self->field_0x18.set(bufferIndex);
    for (u32 i = 0; i < 2582u; i++) {
        u32 word = gabi::load<u32>(gabi::ea(self) + 0x24u + i * 4u);
        gabi::store<u32>(base + stride * bufferIndex + i * 4u, __builtin_bswap32(word));
    }
    return gabi::call<u32>(0x0269A234, self, (self->field_0x14.set(0), self->field_0x18.get()));
}

VERIFY(0x02399168, swapBufferWords_02399168);
