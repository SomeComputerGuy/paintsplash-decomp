#include "paintsplash.h"
#include "Class_021EB0BC.h"

static u32 advanceBase_021EB0BC(Class_021EB0BC* self, u32 firstArg, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x021EB0BC, u32, self, firstArg, secondArg);
    u32 token = gabi::call<u32>(0x021EA13C, self, firstArg, secondArg);
    gabi::FrameLocal<be<u32>> slot(8u);
    slot.get()->set(token);
    u32 advanced = gabi::call<u32>(0x021EAF04, self, slot.get());
    return self->field_0x4.get() + ((advanced << 4) & 0xFFFFFFF0u);
}

VERIFY(0x021EB0BC, advanceBase_021EB0BC);
