#include "paintsplash.h"

struct Fields02346058 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

static void clearFields_02346058(Fields02346058* self)
{
    PAINTSPLASH_FUNC(0x02346058, void, self);
    for (be<u32> Fields02346058::* field : {&Fields02346058::mField0x14, &Fields02346058::mField0x10, &Fields02346058::mField0x1C, &Fields02346058::mField0x18, &Fields02346058::mField0x4, &Fields02346058::mField0x0, &Fields02346058::mField0xC, &Fields02346058::mField0x8}) {
        self->*field = 0;
    }
}

VERIFY(0x02346058, clearFields_02346058);
