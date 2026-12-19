#include "paintsplash.h"
#include "Class_0240889C.h"

static void swapU16Words(u32 firstAddress, u32 secondAddress)
{
    u16 firstValue = gabi::load<u16>(firstAddress), secondValue = gabi::load<u16>(secondAddress);
    gabi::store<u16>(firstAddress, secondValue), gabi::store<u16>(secondAddress, firstValue);
}

static void swapIndexedU16Pairs_0240889C(Class_0240889C* self)
{
    PAINTSPLASH_FUNC(0x0240889C, void, self);
    u32 pairBase = self->field_0x10.get() + (self->field_0x20.get() << 1);
    swapU16Words(pairBase + 0xFFFFFFF8u, pairBase + 0xFFFFFFFEu);
    {
        pairBase = self->field_0x10.get() + (self->field_0x20.get() << 1), swapU16Words(pairBase + 0xFFFFFFFAu, pairBase + 0xFFFFFFFCu);
    }
}

VERIFY(0x0240889C, swapIndexedU16Pairs_0240889C);
