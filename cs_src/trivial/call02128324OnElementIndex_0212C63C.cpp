#include "paintsplash.h"

struct Element0212C63C {
    u8 _data[0x330];
};

PAINTSPLASH_SIZE(Element0212C63C, 0x330);

static void call02128324OnElementIndex_0212C63C(void* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0212C63C, void, self, index);
    gabi::call<void>(0x02128324, gabi::at<Element0212C63C>(gabi::ea(self) + 0x18u + index * 0x330u));
}

VERIFY(0x0212C63C, call02128324OnElementIndex_0212C63C);
