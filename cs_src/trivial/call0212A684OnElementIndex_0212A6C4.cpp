#include "paintsplash.h"

struct Element0212A6C4 {
    u8 _data[0x330];
};

PAINTSPLASH_SIZE(Element0212A6C4, 0x330);

static void call0212A684OnElementIndex_0212A6C4(void* self, u32 index, f32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x0212A6C4, void, self, index, arg1, arg2);
    gabi::call<void>(0x0212A684, gabi::at<Element0212A6C4>(gabi::ea(self) + 0x18u + index * 0x330u), arg1, arg2);
}

VERIFY(0x0212A6C4, call0212A684OnElementIndex_0212A6C4);
