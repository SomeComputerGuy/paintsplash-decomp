#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

struct StringByte02643568 {
    be<u8> mByte0x0;
};

PAINTSPLASH_OFFSET(StringByte02643568, mByte0x0, 0x0);

static void storeGlobalStringLength_02643568()
{
    PAINTSPLASH_FUNC(0x02643568, void);
    u32 textAddress = g_100B6144.get(), length = 0u;
    while (gabi::at<StringByte02643568>(textAddress + length)->mByte0x0 != 0u) ++length;
    gabi::store<u32>(0x10166A74u, length);
}

VERIFY(0x02643568, storeGlobalStringLength_02643568);
