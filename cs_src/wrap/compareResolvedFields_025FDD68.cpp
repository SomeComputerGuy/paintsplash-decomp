#include "paintsplash.h"

struct Resolved025FDD68 {
    u8 _pad0x1A[0x1A];
    be<s16> mField0x1A;
};

struct PointerHolder025FDD68 {
    gptr<Resolved025FDD68> mResolved;
};

PAINTSPLASH_OFFSET(Resolved025FDD68, mField0x1A, 0x1A);

static u32 compareResolvedFields_025FDD68(PointerHolder025FDD68* first, PointerHolder025FDD68* second)
{
    PAINTSPLASH_FUNC(0x025FDD68, u32, first, second);
    Resolved025FDD68* firstResolved = gabi::call<Resolved025FDD68*>(0x022035BC, gabi::load<u32>(gabi::ea(first)));
    Resolved025FDD68* secondResolved = gabi::call<Resolved025FDD68*>(0x022035BC, gabi::load<u32>(gabi::ea(second)));
    return firstResolved->mField0x1A < secondResolved->mField0x1A;
}

VERIFY(0x025FDD68, compareResolvedFields_025FDD68);
