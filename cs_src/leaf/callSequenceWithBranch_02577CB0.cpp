#include "paintsplash.h"

struct Arg02577CB0 {
    u8 _opaque;
};

static void callSequenceWithBranch_02577CB0(Arg02577CB0* self, Arg02577CB0* arg4, Arg02577CB0* arg5)
{
    PAINTSPLASH_FUNC(0x02577CB0, void, self, arg4, arg5);
    Arg02577CB0* first = gabi::call<Arg02577CB0*>(0x0226DBCC, self);
    if (first == nullptr) return;
    Arg02577CB0* second = gabi::call<Arg02577CB0*>(0x0226DBCC, self);
    Arg02577CB0* third = gabi::call<Arg02577CB0*>(0x02314DB0, second);
    gabi::call<void>(0x02313D8C, third, arg4);
    Arg02577CB0* fourth = gabi::call<Arg02577CB0*>(0x0226DBCC, self);
    if (arg4 == nullptr) {
        gabi::call<void>(0x02265360, fourth, 2u);
        Arg02577CB0* fifth = gabi::call<Arg02577CB0*>(0x0226DBCC, self);
        Arg02577CB0* dacResult = gabi::call<Arg02577CB0*>(0x02317DAC, fifth);
        gabi::call<void>(0x02313D8C, dacResult, 1u);
        Arg02577CB0* seventh = gabi::call<Arg02577CB0*>(0x0226DBCC, self);
        Arg02577CB0* eighth = gabi::call<Arg02577CB0*>(0x02317DB4, seventh);
        gabi::call<void>(0x02313D8C, eighth, arg5);
        return;
    }
    gabi::call<void>(0x02317D04, fourth, 0u);
    Arg02577CB0* next = gabi::call<Arg02577CB0*>(0x0226DBCC, self);
    gabi::call<void>(0x02265360, next, 0u);
    Arg02577CB0* next2 = gabi::call<Arg02577CB0*>(0x0226DBCC, self);
    Arg02577CB0* next3 = gabi::call<Arg02577CB0*>(0x02317DAC, next2);
    gabi::call<void>(0x02313D8C, next3, 0u);
}

VERIFY(0x02577CB0, callSequenceWithBranch_02577CB0);
