#include "paintsplash.h"

struct ResetField02607634 {
    u8 _pad0x114[0x114];
    be<u32> mField0x114;
};

PAINTSPLASH_OFFSET(ResetField02607634, mField0x114, 0x114);

static u32 resetField0x114_02607634(u32 self)
{
    PAINTSPLASH_FUNC(0x02607634, u32, self);
    u32 result = gabi::call<u32>(0x026075C8, self);
    gabi::at<ResetField02607634>(self)->mField0x114 = 0xFFFFFFFFu;
    return result;
}

VERIFY(0x02607634, resetField0x114_02607634);
