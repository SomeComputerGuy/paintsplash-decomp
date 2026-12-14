#include "paintsplash.h"

struct FunctionHolder023019D0 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunction0x1C;
};

struct Nested023019D0 {
    u8 _pad0x18[0x18];
    gptr<FunctionHolder023019D0> mField0x18;
};

struct Object023019D0 {
    u8 _pad0x28[0x28];
    gptr<Nested023019D0> mField0x28;
};

PAINTSPLASH_OFFSET(FunctionHolder023019D0, mFunction0x1C, 0x1C);
PAINTSPLASH_OFFSET(Nested023019D0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object023019D0, mField0x28, 0x28);

static u32 callFunctionInNestedObjectIfArgSet_023019D0(Object023019D0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023019D0, u32, self, argument);
    u32 result = gabi::ea(self);
    if (argument != 0u && self->mField0x28.get() != nullptr) {
        result = gabi::tail_ptr<u32>(self->mField0x28.get()->mField0x18->mFunction0x1C, self->mField0x28.get(), argument);
    } else if (argument != 0u) {
        result = 0u;
    }
    return result;
}

VERIFY(0x023019D0, callFunctionInNestedObjectIfArgSet_023019D0);
