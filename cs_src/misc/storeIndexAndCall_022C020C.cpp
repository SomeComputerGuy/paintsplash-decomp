#include "paintsplash.h"
PAINTSPLASH_OPAQUE(Elem022C020C);
struct Self022C020C {
    be<u32> mField0x0;
};
static void storeIndexAndCall_022C020C(Self022C020C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x022C020C, void, self, index);
    gabi::call<void>(0x022C0128, self); auto* elem = gabi::at<Elem022C020C>(gabi::ea(self) + 8u + index * 0x58u); self->mField0x0 = index;
    gabi::call<void>(0x022C0144, elem);
}
VERIFY(0x022C020C, storeIndexAndCall_022C020C);
