#include "paintsplash.h"

struct Object0212AB38 {
    u8 _opaque;
};

static void initEntry0212AB38(Object0212AB38* self, u32 index, u32 arg, f32 unusedF1, f32 value)
{
    PAINTSPLASH_FUNC(0x0212AB38, void, self, index, arg, unusedF1, value);
    u8* entry = gabi::at<u8>(gabi::ea(self) + 0x18u + index * 0x330u);
    void* result = gabi::call<void*>(0x0212AAB8, entry);
    result = gabi::call<void*>(0x02124884, result, arg);
    gabi::call<void>(0x0212A75C, result, value);
    gabi::call<void>(0x0212A7C0, self, index, 0u);
}

VERIFY(0x0212AB38, initEntry0212AB38);
