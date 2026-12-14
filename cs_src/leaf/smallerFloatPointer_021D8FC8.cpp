#include "paintsplash.h"

static f32* smallerFloatPointer_021D8FC8(f32* first, f32* second)
{
    PAINTSPLASH_FUNC(0x021D8FC8, f32*, first, second);
    return gabi::load<f32>(gabi::ea(second)) < gabi::load<f32>(gabi::ea(first)) ? second : first;
}

VERIFY(0x021D8FC8, smallerFloatPointer_021D8FC8);
