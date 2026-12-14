#include "paintsplash.h"

static f32 getIndexedFloat_026E2A6C(const void* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026E2A6C, f32, self, index);
    return gabi::load<f32>(gabi::ea(self) + 0x8Cu + ((index << 2) & 0xFFFFFFFCu));
}

VERIFY(0x026E2A6C, getIndexedFloat_026E2A6C);
