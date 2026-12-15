#include "paintsplash.h"

struct Self0231FD88 {
    u8 _opaque;
};

static u32 compareResolvedString0231FD88(Self0231FD88* self, const u8* other)
{
    PAINTSPLASH_FUNC(0x0231FD88, u32, self, other);
    const u8* resolved = gabi::call<const u8*>(0x0231FC88, self);
    if (resolved == nullptr) {
        return 0;
    }
    if (other == nullptr) {
        return 0;
    }
    u32 resolvedEa = gabi::ea(resolved), otherEa = gabi::ea(other);
    for (u32 index = 0;; index++) {
        u32 resolvedByte = gabi::load<u8>(resolvedEa + index), otherByte = gabi::load<u8>(otherEa + index);
        if (resolvedByte != otherByte) {
            return 0;
        }
        if (resolvedByte == 0) {
            return 1;
        }
    }
}

VERIFY(0x0231FD88, compareResolvedString0231FD88);
