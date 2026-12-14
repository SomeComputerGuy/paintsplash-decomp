#include "paintsplash.h"

struct Opaque026EA35C {
    u8 _opaque;
};

static void call0274616C_026EA35C()
{
    PAINTSPLASH_FUNC(0x026EA35C, void);
    gabi::call<void>(0x0274616C, gabi::at<Opaque026EA35C>(0x1016EDD4u), 0x200u, 0x28u, gabi::at<Opaque026EA35C>(0x026EAC98u), 0u, 0u);
}

VERIFY(0x026EA35C, call0274616C_026EA35C);
