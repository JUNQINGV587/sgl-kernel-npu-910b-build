#ifndef HEADER_ACLRTLAUNCH_TRI_INV_COL_SWEEP_FP32_H
#define HEADER_ACLRTLAUNCH_TRI_INV_COL_SWEEP_FP32_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_tri_inv_col_sweep_fp32(uint32_t numBlocks, aclrtStream stream, void* vec_in, void* vec_out, void* tiling_gm);
#endif
