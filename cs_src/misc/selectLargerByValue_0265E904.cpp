#include "paintsplash.h"

struct Value0265E904 {
    be<s32> mValue;
};

static Value0265E904* selectLargerByValue_0265E904(Value0265E904* first, Value0265E904* second)
{
    PAINTSPLASH_FUNC(0x0265E904, Value0265E904*, first, second);
    return first->mValue < second->mValue ? second : first;
}

VERIFY(0x0265E904, selectLargerByValue_0265E904);
