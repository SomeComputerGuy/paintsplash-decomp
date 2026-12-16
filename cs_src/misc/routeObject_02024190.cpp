#include "paintsplash.h"

struct RoutedObject02024190 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(RoutedObject02024190, mField0x0, 0x0);
PAINTSPLASH_OFFSET(RoutedObject02024190, mField0x4, 0x4);

static void routeObject02024190(RoutedObject02024190* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02024190, void, self, flag);
    if (self == nullptr) {
        return;
    }
    u32 target = (flag == 0) ? self->mField0x0.get() : 0x10003140u, storedField = self->mField0x4.get();
    gabi::store<u32>(storedField + 0x24u, gabi::load<u32>(target + 4u));
    gabi::call<void>(0x0200027C, gabi::ea(self) + 8u, 2u);
    self->mField0x0 = target;
    gabi::call<void>(0x02000200, self, 0u);
    if (flag == 0) {
        return;
    }
    gabi::call<void>(0x0273F664, gabi::ea(self) + 0x50u, 0u);
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02024190, routeObject02024190);
