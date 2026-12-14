#include "paintsplash.h"

struct Indexed02188654 {
    u8 _pad0x16C[0x16C];
    be<u32> mCount0x16C;
};

PAINTSPLASH_OFFSET(Indexed02188654, mCount0x16C, 0x16C);

struct Elem02188654 {
    u8 _pad0x74[0x74];
    be<u32> mField0x74;
};

PAINTSPLASH_OFFSET(Elem02188654, mField0x74, 0x74);

static u32 getField0x74OfIndexedElement_02188654(Indexed02188654* self)
{
    PAINTSPLASH_FUNC(0x02188654, u32, self);
    Elem02188654* element = gabi::at<Elem02188654>(gabi::ea(self) + self->mCount0x16C.get() * 0x3Cu);
    return element->mField0x74;
}

VERIFY(0x02188654, getField0x74OfIndexedElement_02188654);
