#include "paintsplash.h"

struct Object02250E38 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object02250E38, mField0x10, 0x10);

static void update02250E38(Object02250E38* self, Object02250E38* arg)
{
    PAINTSPLASH_FUNC(0x02250E38, void, self, arg);
    u32 kind = arg->mField0x10.get();
    if (kind == 0u) {
        gabi::call<void>(0x022503C0u, gabi::ea(self) + 0x28u, arg);
        gabi::call<void>(0x02250310u, gabi::ea(self) + 0x40u, arg);
    } else if (kind == 1u) {
        gabi::call<void>(0x022503C0u, gabi::ea(self) + 0x34u, arg);
        gabi::call<void>(0x02250310u, gabi::ea(self) + 0x40u, arg);
    } else {
        gabi::call<void>(0x02250310u, gabi::ea(self) + 0x40u, arg);
    }
}

VERIFY(0x02250E38, update02250E38);
