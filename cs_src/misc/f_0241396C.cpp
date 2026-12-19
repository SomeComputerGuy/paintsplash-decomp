#include "paintsplash.h"
#include "g_globals.h"

struct FloatObj0241396C {
    be<f32> value;
};

static void update0241396C(FloatObj0241396C* objA, FloatObj0241396C* objB, f32 input)
{
    PAINTSPLASH_FUNC(0x0241396C, void, objA, objB, input);
    f32 ratio = gabi::fdivs_ppc(g_1009D364.get(), g_10043BA8.get());
    f32 scaled = gabi::fmuls_ppc(input, ratio);
    f32 first = gabi::call<f32>(0x0274CA90, scaled);
    f32 second = gabi::call<f32>(0x0274D1BC, scaled);
    f32 valueB = objB->value; f32 valueA = objA->value;
    f32 product1 = gabi::fmuls_ppc(first, valueB); f32 product2 = gabi::fmuls_ppc(second, valueB);
    objA->value = gabi::fmsubs(second, valueA, product1);
    objB->value = gabi::fmadds(first, valueA, product2);
}

VERIFY(0x0241396C, update0241396C);
