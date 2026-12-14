#include "paintsplash.h"

struct CopyWord021DE700 {
    u8 _pad0x418C[0x418C];
    be<u32> mSrc0x418C;
    u8 _pad0x358[0x44E8 - 0x4190];
    be<u32> mDst0x44E8;
};

PAINTSPLASH_OFFSET(CopyWord021DE700, mSrc0x418C, 0x418C);
PAINTSPLASH_OFFSET(CopyWord021DE700, mDst0x44E8, 0x44E8);

static void copyWord_021DE700(CopyWord021DE700* self)
{
    PAINTSPLASH_FUNC(0x021DE700, void, self);
    self->mDst0x44E8 = self->mSrc0x418C;
}

VERIFY(0x021DE700, copyWord_021DE700);
