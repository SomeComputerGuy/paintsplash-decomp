#include "paintsplash.h"

struct StringHolder02342944 {
    u8 _pad0x0[0x8];
    gptr<u8> mString;
};

PAINTSPLASH_OFFSET(StringHolder02342944, mString, 0x8);

static void truncateAtLastSlash_02342944(StringHolder02342944* self)
{
    PAINTSPLASH_FUNC(0x02342944, void, self);
    u32 text = self->mString.v.get();
    u32 length = 0xFFFFFFFFu;
    u8 ch;
    do {
        length++;
        ch = gabi::load<u8>(text + length);
    } while (ch != 0);
    u32 writePos = length - 2;
    u32 readPos = length - 3;
    u32 remaining = writePos;
    if (remaining == 0) return;
    do {
        u8 c = gabi::load<u8>(text + readPos);
        if (c == '/') {
            gabi::store<u8>(text + writePos, 0);
            return;
        }
        writePos--;
        readPos--;
        remaining--;
    } while (remaining != 0);
}

VERIFY(0x02342944, truncateAtLastSlash_02342944);
