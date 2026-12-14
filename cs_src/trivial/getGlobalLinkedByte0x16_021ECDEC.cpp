#include "paintsplash.h"

struct GlobalLinked021ECDEC {
    u8 _pad0x16[0x16];
    be<u8> mByte0x16;
};

PAINTSPLASH_OFFSET(GlobalLinked021ECDEC, mByte0x16, 0x16);

static u8 getGlobalLinkedByte0x16_021ECDEC()
{
    PAINTSPLASH_FUNC(0x021ECDEC, u8);
    return gabi::at<GlobalLinked021ECDEC>(*gabi::at<be<u32>>(0x100B5F40u))->mByte0x16;
}

VERIFY(0x021ECDEC, getGlobalLinkedByte0x16_021ECDEC);
