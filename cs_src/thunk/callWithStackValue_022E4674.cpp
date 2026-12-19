#include "paintsplash.h"
#include "Class_022E4674.h"

struct StackValue022E4674 {
    be<u32> mValue;
};

static u32 callWithStackValue_022E4674(Class_022E4674* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022E4674, u32, self, value);
    gabi::FrameLocal<StackValue022E4674> slot(8);
    slot->mValue = value;
    return gabi::call<u32>(0x022EE248, slot.get(), (u32)self->field_0x2C);
}

VERIFY(0x022E4674, callWithStackValue_022E4674);
