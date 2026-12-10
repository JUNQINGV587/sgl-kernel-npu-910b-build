#ifndef HEADER_ACLRTLAUNCH_APPLY_TOKEN_BITMASK_BF16_H
#define HEADER_ACLRTLAUNCH_APPLY_TOKEN_BITMASK_BF16_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_apply_token_bitmask_bf16(uint32_t numBlocks, aclrtStream stream, void* logits, void* bitmask, uint32_t numRows, uint32_t vocabSize, uint32_t logitsStride, uint32_t bitmaskStride, uint32_t baseRows, uint32_t extraCores, uint32_t tileLength, uint32_t blockDim, uint32_t dtypeSize);
#endif
