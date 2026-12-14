#include "paintsplash.h"

struct Holder02317CD8 {
    u8 _pad0x1026[0x1026];
    be<u8> mField0x1026;
};

PAINTSPLASH_OFFSET(Holder02317CD8, mField0x1026, 0x1026);

static void setFlag0x1026_02317CD8(Holder02317CD8* self)
{
    PAINTSPLASH_FUNC(0x02317CD8, void, self);
    self->mField0x1026 = 1;
}

VERIFY(0x02317CD8, setFlag0x1026_02317CD8);
