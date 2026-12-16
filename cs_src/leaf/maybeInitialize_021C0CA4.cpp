#include "paintsplash.h"

struct SubObjectOwner021C0CA4 {
    u8 _pad0x2BB8[0x2BB8];
    be<u32> mSubObject;
};

PAINTSPLASH_OFFSET(SubObjectOwner021C0CA4, mSubObject, 0x2BB8);

static u32 maybeInitialize_021C0CA4(SubObjectOwner021C0CA4* self)
{
    PAINTSPLASH_FUNC(0x021C0CA4, u32, self);
    u32 first = gabi::call<u32>(0x02414A40u, &self->mSubObject);
    u32 second = gabi::call<u32>(0x02134BE0u, first);
    u32 probe = gabi::call<u32>(0x02167038u, second);
    if (probe == 0) return probe;
    return gabi::call<u32>(0x02166D38u, second, 1u);
}

VERIFY(0x021C0CA4, maybeInitialize_021C0CA4);
