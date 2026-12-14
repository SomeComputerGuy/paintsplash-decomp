#include "paintsplash.h"

struct SingleWordValue {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(SingleWordValue, mValue, 0);
PAINTSPLASH_SIZE(SingleWordValue, 4);

static void storeAllOnesIfNonNull_02460CF0(SingleWordValue* value)
{
    PAINTSPLASH_FUNC(0x02460CF0, void, value);
    if (value != nullptr) {
        value->mValue = 0xFFFFFFFFu;
    }
}

VERIFY(0x02460CF0, storeAllOnesIfNonNull_02460CF0);
