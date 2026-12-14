#include "paintsplash.h"

struct GlobalFloat022F3590A {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(GlobalFloat022F3590A, mValue, 0);

struct GlobalFloat022F3590B {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(GlobalFloat022F3590B, mValue, 0);

PAINTSPLASH_OPAQUE(ForwardInner022F3590);

struct ForwardOwner022F3590 {
    gptr<ForwardInner022F3590> mInner;
};

static void forwardScaledValue_022F3590(ForwardOwner022F3590* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022F3590, void, self, value);
    ForwardInner022F3590* inner = self->mInner.get();
    if (inner == nullptr)
        return;
    gabi::call<void>(0x022F1BD4, inner, gabi::fnmsubs(gabi::at<GlobalFloat022F3590A>(0x1009D364u)->mValue, gabi::at<GlobalFloat022F3590B>(0x10034A28u)->mValue, value));
}

VERIFY(0x022F3590, forwardScaledValue_022F3590);
