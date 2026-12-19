#include "paintsplash.h"
#include "Class_1008FF0C.h"

static u32 pickAddr_0260F1B0(u32 seq, u32 expected, u32 wanted, u32 other)
{
    return seq == expected ? wanted : other;
}

static u32 callForBothFields_0260F1B0(Class_1008FF0C* self)
{
    PAINTSPLASH_FUNC(0x0260F1B0, u32, self);
    u32 seq = 0;
    gabi::call<void>(0x02631A74, pickAddr_0260F1B0(seq, 0u, self->field_0x54.get(), self->field_0x5C.get())), seq += 1;
    return gabi::call<u32>(0x02181C54, pickAddr_0260F1B0(seq, 1u, self->field_0x5C.get(), self->field_0x54.get()));
}

VERIFY(0x0260F1B0, callForBothFields_0260F1B0);
