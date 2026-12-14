#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Element0223E8AC);

struct Object0223E8AC {
    u8 _pad0x180[0x180];
    be<u32> mField0x180;
    u8 _pad0x18[0x18];
    be<u32> mField0x19C;
};

PAINTSPLASH_OFFSET(Object0223E8AC, mField0x180, 0x180);
PAINTSPLASH_OFFSET(Object0223E8AC, mField0x19C, 0x19C);

static void call0223D618WithIndexedElement_0223E8AC(Object0223E8AC* self)
{
    PAINTSPLASH_FUNC(0x0223E8AC, void, self);
    u32 index = self->mField0x19C.get();
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    u32 elementAddress = gabi::load<u32>(self->mField0x180.get() + offset);
    gabi::call<void>(0x0223D618, gabi::at<Element0223E8AC>(elementAddress));
}

VERIFY(0x0223E8AC, call0223D618WithIndexedElement_0223E8AC);
