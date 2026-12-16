#include "paintsplash.h"

struct Record02050A58 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[4];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u16> mField0x18;
    be<u16> mField0x1A;
    be<u16> mField0x1C;
    u8 _pad0x1E[2];
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u8> mField0x28;
    u8 _pad0x29[3];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Record02050A58, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Record02050A58, mField0x2C, 0x2C);
PAINTSPLASH_SIZE(Record02050A58, 0x30);

static Record02050A58* initializeRecord_02050A58(Record02050A58* self)
{
    PAINTSPLASH_FUNC(0x02050A58, Record02050A58*, self);
    Record02050A58* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Record02050A58*>(0x02413DAC, 0x30u);
        if (obj == nullptr) {
            return nullptr;
        }
    }
    obj->mField0x4 = 0; obj->mField0x8 = 0xFFu; obj->mField0x2C = 0; obj->mField0x0 = 0; obj->mField0x1A = 0; obj->mField0x24 = 0; obj->mField0x10 = 0; obj->mField0x14 = 0; obj->mField0x20 = 0; obj->mField0x18 = 0; obj->mField0x28 = 0; obj->mField0x1C = 0;
    return obj;
}

VERIFY(0x02050A58, initializeRecord_02050A58);
