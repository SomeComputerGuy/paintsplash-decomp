#include "paintsplash.h"
#include "Class_02460CF0.h"

static void storeAllOnesIfNonNull_02460CF0(Class_02460CF0* value)
{
    PAINTSPLASH_FUNC(0x02460CF0, void, value);
    if (value != nullptr) {
        value->mValue = 0xFFFFFFFFu;
    }
}

VERIFY(0x02460CF0, storeAllOnesIfNonNull_02460CF0);
