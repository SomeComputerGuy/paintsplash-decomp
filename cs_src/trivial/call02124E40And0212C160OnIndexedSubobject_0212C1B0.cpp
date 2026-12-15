#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0212C1B0);

static void call02124E40And0212C160OnIndexedSubobject_0212C1B0(Object0212C1B0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0212C1B0, void, self, index);
    Object0212C1B0* element = gabi::at<Object0212C1B0>(gabi::ea(self) + 0x18u + index * 0x330u);
    Object0212C1B0* inner = gabi::at<Object0212C1B0>(gabi::ea(element) + 0x18u);
    u32 result = gabi::call<u32>(0x02124E40, inner, element);
    gabi::call<void>(0x0212C160, result, element);
}

VERIFY(0x0212C1B0, call02124E40And0212C160OnIndexedSubobject_0212C1B0);
