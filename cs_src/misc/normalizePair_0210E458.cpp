#include "paintsplash.h"
#include "g_globals.h"

struct Pair0210E458 {
    be<f32> mX;
    be<f32> mY;
};

struct Value0210E458 {
    Pair0210E458 mFirst;
    Pair0210E458 mSecond;
};

static Value0210E458* normalizePair_0210E458(Value0210E458* output, Value0210E458* input)
{
    PAINTSPLASH_FUNC(0x0210E458, Value0210E458*, output, input);
    f32 value = input->mFirst.mX;
    f32 zero;
    zero = gabi::fsubs_ppc(value, value), value = input->mSecond.mX;
    f32 pairX = value;
    value = input->mSecond.mY;
    f32 pairY = value;
    value = input->mFirst.mX;
    f32 vectorX = value;
    value = input->mFirst.mY;
    f32 vectorY = value;
    f32 sumX = gabi::fmadds(vectorX, vectorX, gabi::fmuls_ppc(pairX, pairX)), sumY = gabi::fmadds(vectorY, vectorY, gabi::fmuls_ppc(pairY, pairY));
    f32 divisor = gabi::fadds_ppc(sumX, sumY), global = g_1001395C.get();
    if (divisor == zero) {
        divisor = global;
    }
    f32 quotient = gabi::fdivs_ppc(global, divisor);
    f32 factor = -quotient;
    f32 result = gabi::fmuls_ppc(vectorX, factor);
    output->mFirst.mX = result;
    result = gabi::fmuls_ppc(vectorY, factor);
    output->mFirst.mY = result;
    result = gabi::fmuls_ppc(pairX, factor);
    output->mSecond.mX = result;
    result = gabi::fmuls_ppc(pairY, quotient);
    output->mSecond.mY = result;
    return output;
}

VERIFY(0x0210E458, normalizePair_0210E458);
