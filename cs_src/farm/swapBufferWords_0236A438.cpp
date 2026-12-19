#include "paintsplash.h"
#include "Class_1003A144.h"

static u32 swapBufferWords_0236A438(Class_1003A144* self)
{
    PAINTSPLASH_FUNC(0x0236A438, u32, self);
    if (self->field_0x14.get() == 0) {
        return gabi::ea(self);
    }
    u32 bufferIndex = self->field_0x18.get() ^ 1u, stride = self->mStrideWord.get(), base = self->field_0x20.get();
    self->field_0x18.set(bufferIndex);
    for (u32 i = 0; i < 14u; i++) {
        u32 word = gabi::load<u32>(gabi::ea(self) + 0x24u + i * 4u);
        gabi::store<u32>(base + stride * bufferIndex + i * 4u, __builtin_bswap32(word));
    }
    return gabi::call<u32>(0x0269A234, self, (self->field_0x14.set(0), self->field_0x18.get()));
}

VERIFY(0x0236A438, swapBufferWords_0236A438);
