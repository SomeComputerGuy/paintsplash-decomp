#include "paintsplash.h"

struct Sub021DE748 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Sub021DE748, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Sub021DE748, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Sub021DE748, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Sub021DE748, mField0x10, 0x10);

static void update021DE748(u8* self, u32 limit)
{
    PAINTSPLASH_FUNC(0x021DE748, void, self, limit);
    Sub021DE748* sub = gabi::at<Sub021DE748>(gabi::ea(self) + 0x416Cu);
    u32 current = sub->mField0x04;
    u32 value = ((s32)current < (s32)limit) ? current : limit;
    sub->mField0x10 = value;
    u32 result = gabi::call<u32>(0x021DB7C0, sub, 0u, value);
    (sub->mField0x08 = result, sub->mField0x0C = gabi::cpu->r[4]);
}

VERIFY(0x021DE748, update021DE748);
