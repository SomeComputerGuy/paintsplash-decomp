#include "paintsplash.h"

struct Object02300A8C {
    be<u32> mField0x0;
    u8 _pad0x4[0xC];
    be<u32> mField0x10;
    u8 _pad0x14[0x8];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object02300A8C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02300A8C, mField0x1C, 0x1C);

static void forwardSelectedField_02300A8C(Object02300A8C* self, u32 target, u32 selector)
{
    PAINTSPLASH_FUNC(0x02300A8C, void, self, target, selector);
    if (target == 0) return;
    gabi::tail_ptr<void>(0x022F2BD8, target, (u32)self->mField0x0, selector == 0 ? (u32)self->mField0x10 : (u32)self->mField0x1C);
}

VERIFY(0x02300A8C, forwardSelectedField_02300A8C);
