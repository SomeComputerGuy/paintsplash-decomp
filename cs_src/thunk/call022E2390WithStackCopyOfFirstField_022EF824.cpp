#include "paintsplash.h"
#include "Class_022EF824.h"

struct StackCopy022EF824 {
    be<u32> mValue0x00;
};

PAINTSPLASH_OFFSET(StackCopy022EF824, mValue0x00, 0x00);

static u32 call022E2390WithStackCopyOfFirstField_022EF824(Class_022EF824* self)
{
    PAINTSPLASH_FUNC(0x022EF824, u32, self);
    gabi::Local<StackCopy022EF824> slot;
    slot->mValue0x00 = self->field_0x0;
    return gabi::call<u32>(0x022E2390, slot.get());
}

VERIFY(0x022EF824, call022E2390WithStackCopyOfFirstField_022EF824);
