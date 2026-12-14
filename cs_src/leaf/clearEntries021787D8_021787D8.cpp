#include "paintsplash.h"

struct Object021787D8 {
    u8 _pad0x18[0x18];
    be<u32> mEntries0x18[19];
    be<u32> mField0x64;
    be<u32> mEntryCount0x68;
};

PAINTSPLASH_OFFSET(Object021787D8, mEntries0x18, 0x18);
PAINTSPLASH_OFFSET(Object021787D8, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object021787D8, mEntryCount0x68, 0x68);

static void clearEntries021787D8_021787D8(Object021787D8* self)
{
    PAINTSPLASH_FUNC(0x021787D8, void, self);
    for (be<u32>* word = self->mEntries0x18; word != &self->mEntryCount0x68; ++word)
        word->set(0);
    gabi::store<u32>(self->mEntryCount0x68.addr(), 19);
}

VERIFY(0x021787D8, clearEntries021787D8_021787D8);
