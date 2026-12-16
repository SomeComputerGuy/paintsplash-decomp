#include "paintsplash.h"
struct FlagTarget02640B4C { u8 _pad0x288[0x288]; be<u8> mField0x288; be<u8> mField0x289; };
struct FlagHolder02640B4C { gptr<FlagTarget02640B4C> mField0x0; };
PAINTSPLASH_OFFSET(FlagTarget02640B4C, mField0x288, 0x288);
PAINTSPLASH_OFFSET(FlagTarget02640B4C, mField0x289, 0x289);
static void setFlags02640B4C(FlagHolder02640B4C* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x02640B4C, void, self, flag);
    FlagTarget02640B4C* target = self->mField0x0.get();
    if (flag != 0) {
        target->mField0x289 = 1, target->mField0x288 = 1;
    } else {
        target->mField0x288 = 0, target->mField0x289 = 0;
    }
}
VERIFY(0x02640B4C, setFlags02640B4C);
