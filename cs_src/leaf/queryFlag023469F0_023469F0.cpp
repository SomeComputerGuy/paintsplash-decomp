#include "paintsplash.h"

struct QueryObject023469F0 {
    u8 _opaque;
};

struct Flag023469F0 {
    be<u8> mFound;
};

static u32 queryFlag023469F0(QueryObject023469F0* self)
{
    PAINTSPLASH_FUNC(0x023469F0, u32, self);
    gabi::FrameLocal<Flag023469F0> found(8);
    u32 result = gabi::call<u32>(0x023462A8, self, found.get());
    if (result != 0) {
        return result;
    }
    return found->mFound != 0 && (gabi::ea(found.get()) & 7u) == 0 ? 4u : 0u;
}

VERIFY(0x023469F0, queryFlag023469F0);
