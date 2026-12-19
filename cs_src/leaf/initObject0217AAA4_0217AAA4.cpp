#include "paintsplash.h"
#include "Class_0217AAA4.h"

static u32 initObject0217AAA4(Class_0217AAA4* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0217AAA4, u32, self, flag);
    u32 result = gabi::ea(self);
    if ((s32)gabi::ea(self) != 0) {
        gabi::store<u32>(gabi::ea(self) + 4u, 0x1001D3CCu);
        gabi::store<u32>(gabi::ea(self) + 0x1E0u, 0x1001D434u);
        gabi::call<void>(0x0217AA04u, gabi::ea(self));
        result = gabi::call<u32>(0x0217A6D8u, gabi::ea(self), 0u);
        if ((flag & 1u) != 0u)
            result = gabi::call<u32>(0x0241406Cu, gabi::ea(self));
    }
    return result;
}

VERIFY(0x0217AAA4, initObject0217AAA4);
