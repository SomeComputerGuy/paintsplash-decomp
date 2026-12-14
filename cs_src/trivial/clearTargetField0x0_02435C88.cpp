#include "paintsplash.h"

struct Target02435C88 {
    be<u32> mField0x0;
};

struct Obj02435C88 {
    u8 _pad0x24[0x24];
    gptr<Target02435C88> mTarget0x24;
};

PAINTSPLASH_OFFSET(Obj02435C88, mTarget0x24, 0x24);

static void clearTargetField0x0_02435C88(Obj02435C88* self)
{
    PAINTSPLASH_FUNC(0x02435C88, void, self);
    self->mTarget0x24.get()->mField0x0 = 0;
}

VERIFY(0x02435C88, clearTargetField0x0_02435C88);
