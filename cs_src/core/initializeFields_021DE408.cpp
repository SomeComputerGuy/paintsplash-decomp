#include "paintsplash.h"

struct Object021DE408 {
    u8 _pad0x44B8[0x44B8];
    be<u16> mField0x44B8;
    u8 _pad0x44C8[0x44C8 - 0x44BA];
    be<u16> mField0x44C8;
    u8 _pad0x5534[0x5534 - 0x44CA];
    be<u8> mField0x5534;
    u8 _pad0x5A44[0x5A44 - 0x5535];
    be<u32> mField0x5A44;
    be<u32> mField0x5A48;
    be<u32> mField0x5A4C;
    be<u32> mField0x5A50;
    be<u32> mField0x5A54;
    be<u32> mField0x5A58;
    be<u32> mField0x5A5C;
    be<u32> mField0x5A60;
    be<u32> mField0x5A64;
    u8 _pad0x5A88[0x5A88 - 0x5A68];
    be<u32> mField0x5A88;
    be<u32> mField0x5A8C;
    be<u32> mField0x5A90;
};

PAINTSPLASH_OFFSET(Object021DE408, mField0x44B8, 0x44B8);
PAINTSPLASH_OFFSET(Object021DE408, mField0x44C8, 0x44C8);
PAINTSPLASH_OFFSET(Object021DE408, mField0x5534, 0x5534);
PAINTSPLASH_OFFSET(Object021DE408, mField0x5A44, 0x5A44);
PAINTSPLASH_OFFSET(Object021DE408, mField0x5A50, 0x5A50);
PAINTSPLASH_OFFSET(Object021DE408, mField0x5A88, 0x5A88);
PAINTSPLASH_OFFSET(Object021DE408, mField0x5A90, 0x5A90);

static void initializeFields_021DE408(Object021DE408* self)
{
    PAINTSPLASH_FUNC(0x021DE408, void, self);
    u32 base = gabi::ea(self);
    (self->mField0x5A90 = 0, self->mField0x44C8 = 0xFFFE, self->mField0x5A44 = base + 0x5544,
     self->mField0x5A48 = 8, self->mField0x5A60 = 8, self->mField0x5A8C = 8, self->mField0x5A58 = 0,
     self->mField0x44B8 = 0xFFFE, self->mField0x5A88 = base + 0x5A68, self->mField0x5A64 = 0,
     self->mField0x5A54 = 0x10, self->mField0x5A50 = base + 0x5684, self->mField0x5A4C = 0,
     self->mField0x5534 = 0, self->mField0x5A5C = base + 0x5904);
}

VERIFY(0x021DE408, initializeFields_021DE408);
