#include "paintsplash.h"

struct FloatHolder02411BF0 {
    be<f32> mValue;
};

static FloatHolder02411BF0* selectSecondPointerIfFirstFloatIsLess_02411BF0(FloatHolder02411BF0* first, FloatHolder02411BF0* second)
{
    PAINTSPLASH_FUNC(0x02411BF0, FloatHolder02411BF0*, first, second);
    return first->mValue.get() < second->mValue.get() ? second : first;
}

VERIFY(0x02411BF0, selectSecondPointerIfFirstFloatIsLess_02411BF0);
