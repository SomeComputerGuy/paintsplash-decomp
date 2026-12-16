#include "paintsplash.h"
struct FlagTarget02675974;
struct FlagTarget02675974 { u8 _pad0x288[0x288]; be<u8> mField0x288; be<u8> mField0x289; };
struct FlagHolder02675974 { gptr<FlagTarget02675974> mField0x0; };
PAINTSPLASH_OFFSET(FlagTarget02675974, mField0x288, 0x288);
PAINTSPLASH_OFFSET(FlagTarget02675974, mField0x289, 0x289);
static void setFlags02675974(FlagHolder02675974* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x02675974, void, self, flag);
    FlagTarget02675974* target = self->mField0x0.get();
    if (flag != 0) {
        target->mField0x289 = 1, target->mField0x288 = 1;
    } else {
        target->mField0x288 = 0, target->mField0x289 = 0;
    }
}
VERIFY(0x02675974, setFlags02675974);
