#include "paintsplash.h"

static f32 subtractF1FromConstant1002A330AndCall02413A18_0225796C(f32 f1)
{
    PAINTSPLASH_FUNC(0x0225796C, f32, f1);
    f32 constant = *gabi::at<be<f32>>(0x1002A330u);
    return gabi::call<f32>(0x02413A18, constant - f1);
}

VERIFY(0x0225796C, subtractF1FromConstant1002A330AndCall02413A18_0225796C);
