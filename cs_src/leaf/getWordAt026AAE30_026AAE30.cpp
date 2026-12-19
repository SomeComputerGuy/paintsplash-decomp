#include "paintsplash.h"
#include "Class_026AAE30.h"

static u32 getWordAt026AAE30(Class_026AAE30* self, u32 indexObj, f32 scale)
{
    PAINTSPLASH_FUNC(0x026AAE30, u32, self, indexObj, scale);
    gabi::call<void>(0x026A3F28, gabi::ea(self), indexObj, scale);
    s32 count = (s32)self->field_0x20.get();
    u32 base = count != 0 ? gabi::ea(self) + 0x20u + (u32)count : 0u, offset = gabi::load<u32>(indexObj + 8u);
    return gabi::load<u32>(base + ((offset << 2) & 0xFFFFFFFCu));
}

VERIFY(0x026AAE30, getWordAt026AAE30);
