#include "paintsplash.h"
#include "Class_02113EA4.h"
#include "g_globals.h"

struct PairStack02113EA4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairStack02113EA4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairStack02113EA4, mField0x4, 0x4);

static u32 registerPairWithGlobal_02113EA4(Class_02113EA4* self)
{
    PAINTSPLASH_FUNC(0x02113EA4, u32, self);
    gabi::Local<PairStack02113EA4> stack;
    stack->mField0x0 = self->field_0x0,
    stack->mField0x4 = self->field_0x4;
    return gabi::call<u32>(0x0211CB34, g_100B5F3C.get(), stack.get(), 1u);
}

VERIFY(0x02113EA4, registerPairWithGlobal_02113EA4);
