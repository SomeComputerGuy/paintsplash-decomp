#include "paintsplash.h"

struct DispatchTarget0263EBDC {
    u8 _pad0x5C[0x5C];
    be<u32> mSource;
    be<u32> mCopied;
};

PAINTSPLASH_OFFSET(DispatchTarget0263EBDC, mSource, 0x5C);
PAINTSPLASH_OFFSET(DispatchTarget0263EBDC, mCopied, 0x60);

static void copyAndDispatch_0263EBDC(DispatchTarget0263EBDC* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0263EBDC, void, self, arg);
    u32 value = self->mSource;
    self->mCopied = value;
    if (value == 0) return;
    gabi::call<void>(0x0263E780, self, 0u, arg, 1u);
}

VERIFY(0x0263EBDC, copyAndDispatch_0263EBDC);
