#include "paintsplash.h"

struct Object022EF824 {
    be<u32> mField0x00;
};

struct StackCopy022EF824 {
    be<u32> mValue0x00;
};

PAINTSPLASH_OFFSET(Object022EF824, mField0x00, 0x00);
PAINTSPLASH_OFFSET(StackCopy022EF824, mValue0x00, 0x00);

static u32 call022E2390WithStackCopyOfFirstField_022EF824(Object022EF824* self)
{
    PAINTSPLASH_FUNC(0x022EF824, u32, self);
    gabi::Local<StackCopy022EF824> slot;
    slot->mValue0x00 = self->mField0x00;
    return gabi::call<u32>(0x022E2390, slot.get());
}

VERIFY(0x022EF824, call022E2390WithStackCopyOfFirstField_022EF824);
