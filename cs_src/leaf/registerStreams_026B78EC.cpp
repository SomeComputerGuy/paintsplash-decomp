#include "paintsplash.h"
#include "Class_026B81E4.h"

static void registerStreams026B78EC(Class_026B81E4* self)
{
    PAINTSPLASH_FUNC(0x026B78EC, void, self);
    u32 selfAddress = gabi::ea(self);
    gabi::call<void>(0x026BA190, selfAddress + 0x5D4u, selfAddress + 0x204u, 0x100A6878u, 3u);
    gabi::call<void>(0x026BA190, selfAddress + 0x5E4u, selfAddress + 0x204u, 0x100A6894u, 4u);
    gabi::call<void>(0x026BA190, selfAddress + 0x604u, selfAddress + 0x204u, 0x100A6894u, 7u);
    u32 result = gabi::call<u32>(0x026B7878, (u32)self->field_0x204, 0x100A68B0u, 1u);
    if (result != 0u) {
        self->field_0x6E4 = 1u;
    }
}

VERIFY(0x026B78EC, registerStreams026B78EC);
