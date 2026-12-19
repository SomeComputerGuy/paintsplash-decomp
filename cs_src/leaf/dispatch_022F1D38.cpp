#include "paintsplash.h"
#include "Class_022F1D38.h"

static void dispatch022F1D38(Class_022F1D38* self)
{
    PAINTSPLASH_FUNC(0x022F1D38, void, self);
    u32 baseValue = self->mBase0x04;
    s32 delta;
    u32 mid;
    if ((s32)baseValue != 0) {
        delta = (s16)self->mDelta0x0A;
        if (delta < 0) {
            mid = baseValue + (u32)(s32)(s16)self->mOffset0x08, gabi::tail_ptr<void>(self->mFunc0x0C.get(), gabi::at<void>(mid), gabi::cpu->r[4], self->mArg0x10.get());
        } else if (delta > 0) {
            s32 extra = (s16)(*gabi::at<be<s16>>(gabi::ea(self) + 0x0Eu));
            u32 entry;
            u32 shifted;
            u32 func;
            mid = baseValue + (u32)(s32)(s16)self->mOffset0x08, entry = gabi::load<u32>(mid + (u32)extra), shifted = ((u32)delta << 3) & ~7u, func = gabi::load<u32>(entry + shifted + 4u);
            gabi::tail_ptr<void>(func, gabi::at<void>(mid), gabi::cpu->r[4], self->mArg0x10.get());
        }
    }
}

VERIFY(0x022F1D38, dispatch022F1D38);
