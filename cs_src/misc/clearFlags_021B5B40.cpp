#include "paintsplash.h"

struct FlagPair021B5B40 {
    u8 _pad0x200[0x200];
    be<u32> mField0x200;
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(FlagPair021B5B40, mField0x200, 0x200);
PAINTSPLASH_OFFSET(FlagPair021B5B40, mField0x204, 0x204);

static void clearFlags_021B5B40(FlagPair021B5B40* self)
{
    PAINTSPLASH_FUNC(0x021B5B40, void, self);
    self->mField0x204 &= 0xFFFFBF9Fu;
}

VERIFY(0x021B5B40, clearFlags_021B5B40);
