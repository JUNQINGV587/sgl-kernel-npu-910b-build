#ifndef HEADER_ACLRTLAUNCH_SGEMMV_EXPAND_BFLOAT16_T_H
#define HEADER_ACLRTLAUNCH_SGEMMV_EXPAND_BFLOAT16_T_H
#include "acl/acl_base.h"

#ifndef ACLRT_LAUNCH_KERNEL
#define ACLRT_LAUNCH_KERNEL(kernel_func) aclrtlaunch_##kernel_func
#endif

extern "C" uint32_t aclrtlaunch_sgemmv_expand_bfloat16_t(uint32_t numBlocks, aclrtStream stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* sliceOffsets, uint32_t sliceOffsetsSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputFullDim);
#endif
