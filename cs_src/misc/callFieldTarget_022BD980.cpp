#include "paintsplash.h"

struct IndirectObject {
    u8 _pad0x784C[0x784C];
    be<u32> mField0x784C;
};

PAINTSPLASH_OFFSET(IndirectObject, mField0x784C, 0x784C);

static void callFieldTarget_022BD980(IndirectObject* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022BD980, void, self, arg4);
    gabi::call<void>(0x022BC924, self, arg4);
    u32 target = self->mField0x784C;
    u32 wrapper = gabi::load<u32>(target + 0xB0000u - 0x4FDCu);
    u32 fn = gabi::load<u32>(wrapper + 0x2Cu);
    gabi::call_ptr<void>(fn, target);
}

VERIFY(0x022BD980, callFieldTarget_022BD980);
