#include "paintsplash.h"

struct Envelope026F3FA0 {
    u8 _opaque;
};

static void initializeEnvelope_026F3FA0(Envelope026F3FA0* envelope, f64 decibels)
{
    PAINTSPLASH_FUNC(0x026F3FA0, void, envelope, decibels);
    gabi::call<void>(0x026F3F20, envelope, 127u);
    gabi::call<void>(0x026F3F38, envelope, 0u);
    gabi::call<void>(0x026F3F50, envelope, 127u);
    gabi::call<void>(0x026F3F7C, envelope, 127u);
    gabi::call<void>(0x026F17E0, envelope, 127u);
    gabi::call<void>(0x026F3F84, envelope, decibels);
}

VERIFY(0x026F3FA0, initializeEnvelope_026F3FA0);
