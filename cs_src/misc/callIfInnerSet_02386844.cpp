#include "paintsplash.h"
#include "Class_02386844.h"
struct Inner02386844 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};
static void callIfInnerSet_02386844(Class_02386844* self)
{
    PAINTSPLASH_FUNC(0x02386844, void, self);
    if (self->field_0x10.get() == 0)
        return;
    auto* inner = gabi::at<Inner02386844>(self->field_0x10.get());
    gabi::call<void>(0x02383704, inner->mField0x0.get(), inner->mField0x4.get(), 1u, 1u);
    gabi::call<void>(0x0241406C, inner);
}
VERIFY(0x02386844, callIfInnerSet_02386844);
