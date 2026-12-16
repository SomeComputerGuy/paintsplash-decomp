#include "paintsplash.h"
struct Inner02386844 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};
struct Self02386844 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};
PAINTSPLASH_OFFSET(Self02386844, mField0x10, 0x10);
static void callIfInnerSet_02386844(Self02386844* self)
{
    PAINTSPLASH_FUNC(0x02386844, void, self);
    if (self->mField0x10.get() == 0)
        return;
    auto* inner = gabi::at<Inner02386844>(self->mField0x10.get());
    gabi::call<void>(0x02383704, inner->mField0x0.get(), inner->mField0x4.get(), 1u, 1u);
    gabi::call<void>(0x0241406C, inner);
}
VERIFY(0x02386844, callIfInnerSet_02386844);
