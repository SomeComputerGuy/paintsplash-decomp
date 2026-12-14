#include "paintsplash.h"

struct FloatHolder023AFE1C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatHolder023AFE1C, mValue, 0x0);

static FloatHolder023AFE1C* selectByFloatValue_023AFE1C(FloatHolder023AFE1C* first, FloatHolder023AFE1C* second)
{
    PAINTSPLASH_FUNC(0x023AFE1C, FloatHolder023AFE1C*, first, second);
    return first->mValue < second->mValue ? second : first;
}

VERIFY(0x023AFE1C, selectByFloatValue_023AFE1C);
