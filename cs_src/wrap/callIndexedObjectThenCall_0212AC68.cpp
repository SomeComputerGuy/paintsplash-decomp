#include "paintsplash.h"


static u32 callIndexedObjectThenCall_0212AC68(void* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0212AC68, u32, self, index);
    void* indexedObject = gabi::at<void>(gabi::ea(self) + 0x18 + index * 0x330);
    gabi::call<void>(0x02126E3C, indexedObject);
    return gabi::call<u32>(0x0212A7C0, self, index, 0u);
}

VERIFY(0x0212AC68, callIndexedObjectThenCall_0212AC68);
