#include "paintsplash.h"

struct FloatValue02136834 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatValue02136834, mValue, 0x00);

static void addFloatsToValues_02136834(FloatValue02136834* first, FloatValue02136834* second, f64 firstAdd, f64 secondAdd)
{
    PAINTSPLASH_FUNC(0x02136834, void, first, second, firstAdd, secondAdd);
    first->mValue = gabi::fadds_fpr(gabi::fpr_from_f32(first->mValue), firstAdd);
    second->mValue = gabi::fadds_fpr(gabi::fpr_from_f32(second->mValue), secondAdd);
}

VERIFY(0x02136834, addFloatsToValues_02136834);
