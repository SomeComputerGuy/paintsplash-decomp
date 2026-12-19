#include "paintsplash.h"
#include "Class_023746B8.h"

struct Inner023746B8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Inner023746B8, mField0x0, 0x0);

static void tailCallThroughNestedTable_023746B8(Class_023746B8* self)
{
    PAINTSPLASH_FUNC(0x023746B8, void, self);
    u32 nested = self->field_0xC;
    u32 table = gabi::load<u32>(nested);
    u32 fn = gabi::load<u32>(table + 0x24u);
    gabi::tail_ptr<void>(fn, nested);
}

VERIFY(0x023746B8, tailCallThroughNestedTable_023746B8);
