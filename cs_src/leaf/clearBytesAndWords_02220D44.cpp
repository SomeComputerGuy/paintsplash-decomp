#include "paintsplash.h"

struct Table02220D44 {
    be<u8> mBytes[0x500];
    be<u32> mWords[0x246];
};

PAINTSPLASH_OFFSET(Table02220D44, mWords, 0x500);

static void clearBytesAndWords_02220D44(Table02220D44* self)
{
    PAINTSPLASH_FUNC(0x02220D44, void, self);
    u32 baseEa = gabi::ea(self);
    for (u32 offset = 0u; offset < 0xE18u; offset++) {
        gabi::store<u8>(baseEa + offset, 0u);
    }
}

VERIFY(0x02220D44, clearBytesAndWords_02220D44);
