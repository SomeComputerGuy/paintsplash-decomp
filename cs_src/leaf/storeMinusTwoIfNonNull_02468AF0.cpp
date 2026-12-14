#include "paintsplash.h"

struct SingleWordValue {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(SingleWordValue, mValue, 0);
PAINTSPLASH_SIZE(SingleWordValue, 4);

static void storeMinusTwoIfNonNull_02468AF0(SingleWordValue* value)
{
    PAINTSPLASH_FUNC(0x02468AF0, void, value);
    if (value != nullptr) {
        value->mValue = 0xFFFFFFFEu;
    }
}

VERIFY(0x02468AF0, storeMinusTwoIfNonNull_02468AF0);
