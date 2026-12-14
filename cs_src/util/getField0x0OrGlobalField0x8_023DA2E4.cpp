#include "paintsplash.h"

struct Holder023DA2E4 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder023DA2E4, mField0x0, 0x0);

static u32 getField0x0OrGlobalField0x8_023DA2E4(Holder023DA2E4* self)
{
    PAINTSPLASH_FUNC(0x023DA2E4, u32, self);
    u32 value = self->mField0x0;
    u32 rootAddress = value != 0 ? value : 0x100B5EC0;
    u32 root = gabi::load<u32>(rootAddress);
    return value != 0 ? value : gabi::load<u32>(root + 8) | (rootAddress - 0x100B5EC0);
}

VERIFY(0x023DA2E4, getField0x0OrGlobalField0x8_023DA2E4);
