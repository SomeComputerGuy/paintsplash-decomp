#include "paintsplash.h"

struct Inner0236EE04 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

struct Object0236EE04 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Inner0236EE04, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0236EE04, mField0x38, 0x38);

static void tailCallThroughNestedTable_0236EE04(Object0236EE04* self)
{
    PAINTSPLASH_FUNC(0x0236EE04, void, self);
    u32 nested = self->mField0x38;
    u32 table = gabi::load<u32>(nested + 0x1Cu);
    u32 fn = gabi::load<u32>(table + 0x14u);
    gabi::tail_ptr<void>(fn, nested);
}

VERIFY(0x0236EE04, tailCallThroughNestedTable_0236EE04);
