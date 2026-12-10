
#ifndef HEADER_ACLRTLAUNCH_HELLOWORLD_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_HELLOWORLD_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_helloworld(uint32_t numBlocks, void* stream, void* x, void* y, void* z, uint32_t totalLength);

inline uint32_t helloworld(uint32_t numBlocks, void* hold, void* stream, void* x, void* y, void* z, uint32_t totalLength)
{
    (void)hold;
    return aclrtlaunch_helloworld(numBlocks, stream, x, y, z, totalLength);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_CACHE_LOC_ASSIGN_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_CACHE_LOC_ASSIGN_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_cache_loc_assign(uint32_t numBlocks, void* stream, void* reqPoolIndices, void* tokenPool, void* startOffset, void* endOffset, void* outCacheLoc, void* tilingGM, uint32_t assignMode);

inline uint32_t cache_loc_assign(uint32_t numBlocks, void* hold, void* stream, void* reqPoolIndices, void* tokenPool, void* startOffset, void* endOffset, void* outCacheLoc, void* tilingGM, uint32_t assignMode)
{
    (void)hold;
    return aclrtlaunch_cache_loc_assign(numBlocks, stream, reqPoolIndices, tokenPool, startOffset, endOffset, outCacheLoc, tilingGM, assignMode);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_ASSIGN_CACHE_OP_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_ASSIGN_CACHE_OP_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_assign_cache_op(uint32_t numBlocks, void* stream, void* dstPtr, void* srcPtr, void* dstStartIdxPtr, void* dstEndIdxPtr, void* srcStartIdxPtr, void* srcEndIdxPtr, void* sync, void* tilingPtr);

inline uint32_t assign_cache_op(uint32_t numBlocks, void* hold, void* stream, void* dstPtr, void* srcPtr, void* dstStartIdxPtr, void* dstEndIdxPtr, void* srcStartIdxPtr, void* srcEndIdxPtr, void* sync, void* tilingPtr)
{
    (void)hold;
    return aclrtlaunch_assign_cache_op(numBlocks, stream, dstPtr, srcPtr, dstStartIdxPtr, dstEndIdxPtr, srcStartIdxPtr, srcEndIdxPtr, sync, tilingPtr);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_BGMV_EXPAND_BFLOAT16_T_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_BGMV_EXPAND_BFLOAT16_T_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_bgmv_expand_bfloat16_t(uint32_t numBlocks, void* stream, void* x, void* weight, void* indices, uint32_t indicesSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputHiddenDim, uint32_t sliceOffset, uint32_t outputFullDim);

inline uint32_t bgmv_expand_bfloat16_t(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* indices, uint32_t indicesSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputHiddenDim, uint32_t sliceOffset, uint32_t outputFullDim)
{
    (void)hold;
    return aclrtlaunch_bgmv_expand_bfloat16_t(numBlocks, stream, x, weight, indices, indicesSize, yIn, yOut, batchSize, numTokensPerCore, maxLoRARank, outputHiddenDim, sliceOffset, outputFullDim);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_BGMV_EXPAND_HALF_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_BGMV_EXPAND_HALF_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_bgmv_expand_half(uint32_t numBlocks, void* stream, void* x, void* weight, void* indices, uint32_t indicesSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputHiddenDim, uint32_t sliceOffset, uint32_t outputFullDim);

inline uint32_t bgmv_expand_half(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* indices, uint32_t indicesSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputHiddenDim, uint32_t sliceOffset, uint32_t outputFullDim)
{
    (void)hold;
    return aclrtlaunch_bgmv_expand_half(numBlocks, stream, x, weight, indices, indicesSize, yIn, yOut, batchSize, numTokensPerCore, maxLoRARank, outputHiddenDim, sliceOffset, outputFullDim);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_BGMV_SHRINK_BFLOAT16_T_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_BGMV_SHRINK_BFLOAT16_T_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_bgmv_shrink_bfloat16_t(uint32_t numBlocks, void* stream, void* x, void* weight, void* indices, uint32_t indicesSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, float scale);

inline uint32_t bgmv_shrink_bfloat16_t(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* indices, uint32_t indicesSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, float scale)
{
    (void)hold;
    return aclrtlaunch_bgmv_shrink_bfloat16_t(numBlocks, stream, x, weight, indices, indicesSize, y, batchSize, numTokensPerCore, inputHiddenDim, maxLoRARank, scale);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_BGMV_SHRINK_HALF_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_BGMV_SHRINK_HALF_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_bgmv_shrink_half(uint32_t numBlocks, void* stream, void* x, void* weight, void* indices, uint32_t indicesSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, float scale);

inline uint32_t bgmv_shrink_half(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* indices, uint32_t indicesSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, float scale)
{
    (void)hold;
    return aclrtlaunch_bgmv_shrink_half(numBlocks, stream, x, weight, indices, indicesSize, y, batchSize, numTokensPerCore, inputHiddenDim, maxLoRARank, scale);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SGMV_EXPAND_BFLOAT16_T_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SGMV_EXPAND_BFLOAT16_T_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sgmv_expand_bfloat16_t(uint32_t numBlocks, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputHiddenDim, uint32_t sliceOffset, uint32_t outputFullDim);

inline uint32_t sgmv_expand_bfloat16_t(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputHiddenDim, uint32_t sliceOffset, uint32_t outputFullDim)
{
    (void)hold;
    return aclrtlaunch_sgmv_expand_bfloat16_t(numBlocks, stream, x, weight, loraIndices, loraIndicesSize, seqLen, seqLenSize, yIn, yOut, batchSize, numTokensPerCore, maxLoRARank, outputHiddenDim, sliceOffset, outputFullDim);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SGMV_EXPAND_HALF_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SGMV_EXPAND_HALF_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sgmv_expand_half(uint32_t numBlocks, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputHiddenDim, uint32_t sliceOffset, uint32_t outputFullDim);

inline uint32_t sgmv_expand_half(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputHiddenDim, uint32_t sliceOffset, uint32_t outputFullDim)
{
    (void)hold;
    return aclrtlaunch_sgmv_expand_half(numBlocks, stream, x, weight, loraIndices, loraIndicesSize, seqLen, seqLenSize, yIn, yOut, batchSize, numTokensPerCore, maxLoRARank, outputHiddenDim, sliceOffset, outputFullDim);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SGMV_SHRINK_BFLOAT16_T_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SGMV_SHRINK_BFLOAT16_T_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sgmv_shrink_bfloat16_t(uint32_t numBlocks, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, float scale);

inline uint32_t sgmv_shrink_bfloat16_t(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, float scale)
{
    (void)hold;
    return aclrtlaunch_sgmv_shrink_bfloat16_t(numBlocks, stream, x, weight, loraIndices, loraIndicesSize, seqLen, seqLenSize, y, batchSize, numTokensPerCore, inputHiddenDim, maxLoRARank, scale);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SGMV_SHRINK_HALF_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SGMV_SHRINK_HALF_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sgmv_shrink_half(uint32_t numBlocks, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, float scale);

inline uint32_t sgmv_shrink_half(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, float scale)
{
    (void)hold;
    return aclrtlaunch_sgmv_shrink_half(numBlocks, stream, x, weight, loraIndices, loraIndicesSize, seqLen, seqLenSize, y, batchSize, numTokensPerCore, inputHiddenDim, maxLoRARank, scale);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SGEMMV_EXPAND_BFLOAT16_T_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SGEMMV_EXPAND_BFLOAT16_T_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sgemmv_expand_bfloat16_t(uint32_t numBlocks, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* sliceOffsets, uint32_t sliceOffsetsSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputFullDim);

inline uint32_t sgemmv_expand_bfloat16_t(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* sliceOffsets, uint32_t sliceOffsetsSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputFullDim)
{
    (void)hold;
    return aclrtlaunch_sgemmv_expand_bfloat16_t(numBlocks, stream, x, weight, loraIndices, loraIndicesSize, seqLen, seqLenSize, loraRanks, loraRanksSize, sliceOffsets, sliceOffsetsSize, yIn, yOut, batchSize, numTokensPerCore, maxLoRARank, outputFullDim);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SGEMMV_EXPAND_HALF_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SGEMMV_EXPAND_HALF_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sgemmv_expand_half(uint32_t numBlocks, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* sliceOffsets, uint32_t sliceOffsetsSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputFullDim);

inline uint32_t sgemmv_expand_half(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* sliceOffsets, uint32_t sliceOffsetsSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t maxLoRARank, uint32_t outputFullDim)
{
    (void)hold;
    return aclrtlaunch_sgemmv_expand_half(numBlocks, stream, x, weight, loraIndices, loraIndicesSize, seqLen, seqLenSize, loraRanks, loraRanksSize, sliceOffsets, sliceOffsetsSize, yIn, yOut, batchSize, numTokensPerCore, maxLoRARank, outputFullDim);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SGEMMV_SHRINK_BFLOAT16_T_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SGEMMV_SHRINK_BFLOAT16_T_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sgemmv_shrink_bfloat16_t(uint32_t numBlocks, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* loraScales, uint32_t loraScalesSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, uint32_t slicesCount);

inline uint32_t sgemmv_shrink_bfloat16_t(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* loraScales, uint32_t loraScalesSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, uint32_t slicesCount)
{
    (void)hold;
    return aclrtlaunch_sgemmv_shrink_bfloat16_t(numBlocks, stream, x, weight, loraIndices, loraIndicesSize, seqLen, seqLenSize, loraRanks, loraRanksSize, loraScales, loraScalesSize, y, batchSize, numTokensPerCore, inputHiddenDim, maxLoRARank, slicesCount);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SGEMMV_SHRINK_HALF_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SGEMMV_SHRINK_HALF_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sgemmv_shrink_half(uint32_t numBlocks, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* loraScales, uint32_t loraScalesSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, uint32_t slicesCount);

inline uint32_t sgemmv_shrink_half(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* loraScales, uint32_t loraScalesSize, void* y, uint32_t batchSize, uint32_t numTokensPerCore, uint32_t inputHiddenDim, uint32_t maxLoRARank, uint32_t slicesCount)
{
    (void)hold;
    return aclrtlaunch_sgemmv_shrink_half(numBlocks, stream, x, weight, loraIndices, loraIndicesSize, seqLen, seqLenSize, loraRanks, loraRanksSize, loraScales, loraScalesSize, y, batchSize, numTokensPerCore, inputHiddenDim, maxLoRARank, slicesCount);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_APPLY_TOKEN_BITMASK_BF16_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_APPLY_TOKEN_BITMASK_BF16_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_apply_token_bitmask_bf16(uint32_t numBlocks, void* stream, void* logits, void* bitmask, uint32_t numRows, uint32_t vocabSize, uint32_t logitsStride, uint32_t bitmaskStride, uint32_t baseRows, uint32_t extraCores, uint32_t tileLength, uint32_t blockDim, uint32_t dtypeSize);

inline uint32_t apply_token_bitmask_bf16(uint32_t numBlocks, void* hold, void* stream, void* logits, void* bitmask, uint32_t numRows, uint32_t vocabSize, uint32_t logitsStride, uint32_t bitmaskStride, uint32_t baseRows, uint32_t extraCores, uint32_t tileLength, uint32_t blockDim, uint32_t dtypeSize)
{
    (void)hold;
    return aclrtlaunch_apply_token_bitmask_bf16(numBlocks, stream, logits, bitmask, numRows, vocabSize, logitsStride, bitmaskStride, baseRows, extraCores, tileLength, blockDim, dtypeSize);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_APPLY_TOKEN_BITMASK_FP16_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_APPLY_TOKEN_BITMASK_FP16_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_apply_token_bitmask_fp16(uint32_t numBlocks, void* stream, void* logits, void* bitmask, uint32_t numRows, uint32_t vocabSize, uint32_t logitsStride, uint32_t bitmaskStride, uint32_t baseRows, uint32_t extraCores, uint32_t tileLength, uint32_t blockDim, uint32_t dtypeSize);

inline uint32_t apply_token_bitmask_fp16(uint32_t numBlocks, void* hold, void* stream, void* logits, void* bitmask, uint32_t numRows, uint32_t vocabSize, uint32_t logitsStride, uint32_t bitmaskStride, uint32_t baseRows, uint32_t extraCores, uint32_t tileLength, uint32_t blockDim, uint32_t dtypeSize)
{
    (void)hold;
    return aclrtlaunch_apply_token_bitmask_fp16(numBlocks, stream, logits, bitmask, numRows, vocabSize, logitsStride, bitmaskStride, baseRows, extraCores, tileLength, blockDim, dtypeSize);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_APPLY_TOKEN_BITMASK_FP32_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_APPLY_TOKEN_BITMASK_FP32_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_apply_token_bitmask_fp32(uint32_t numBlocks, void* stream, void* logits, void* bitmask, uint32_t numRows, uint32_t vocabSize, uint32_t logitsStride, uint32_t bitmaskStride, uint32_t baseRows, uint32_t extraCores, uint32_t tileLength, uint32_t blockDim, uint32_t dtypeSize);

inline uint32_t apply_token_bitmask_fp32(uint32_t numBlocks, void* hold, void* stream, void* logits, void* bitmask, uint32_t numRows, uint32_t vocabSize, uint32_t logitsStride, uint32_t bitmaskStride, uint32_t baseRows, uint32_t extraCores, uint32_t tileLength, uint32_t blockDim, uint32_t dtypeSize)
{
    (void)hold;
    return aclrtlaunch_apply_token_bitmask_fp32(numBlocks, stream, logits, bitmask, numRows, vocabSize, logitsStride, bitmaskStride, baseRows, extraCores, tileLength, blockDim, dtypeSize);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_RECURRENT_GATED_DELTA_RULE_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_RECURRENT_GATED_DELTA_RULE_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_recurrent_gated_delta_rule(uint32_t numBlocks, void* stream, void* mixqkv, void* beta, void* initState, void* cuSeqlens, void* ssmStateIndices, void* mtpRecurrentState, void* cacheIndices, void* g, void* gk, void* numAcceptedTokens, void* out, void* stateOut, uint32_t b, uint32_t s, uint32_t nk, uint32_t dk, uint32_t nv, uint32_t dv, bool hasIntermediateState, bool hasAcceptedTokens, bool hasGama, uint32_t vStep, uint32_t ubRestBytes, float scale);

inline uint32_t recurrent_gated_delta_rule(uint32_t numBlocks, void* hold, void* stream, void* mixqkv, void* beta, void* initState, void* cuSeqlens, void* ssmStateIndices, void* mtpRecurrentState, void* cacheIndices, void* g, void* gk, void* numAcceptedTokens, void* out, void* stateOut, uint32_t b, uint32_t s, uint32_t nk, uint32_t dk, uint32_t nv, uint32_t dv, bool hasIntermediateState, bool hasAcceptedTokens, bool hasGama, uint32_t vStep, uint32_t ubRestBytes, float scale)
{
    (void)hold;
    return aclrtlaunch_recurrent_gated_delta_rule(numBlocks, stream, mixqkv, beta, initState, cuSeqlens, ssmStateIndices, mtpRecurrentState, cacheIndices, g, gk, numAcceptedTokens, out, stateOut, b, s, nk, dk, nv, dv, hasIntermediateState, hasAcceptedTokens, hasGama, vStep, ubRestBytes, scale);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_BATCH_MATMUL_TRANSPOSE_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_BATCH_MATMUL_TRANSPOSE_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_batch_matmul_transpose(uint32_t numBlocks, void* stream, void* gm_a, void* gm_b, void* gm_c, void* gm_tiling_data);

inline uint32_t batch_matmul_transpose(uint32_t numBlocks, void* hold, void* stream, void* gm_a, void* gm_b, void* gm_c, void* gm_tiling_data)
{
    (void)hold;
    return aclrtlaunch_batch_matmul_transpose(numBlocks, stream, gm_a, gm_b, gm_c, gm_tiling_data);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_TRI_INV_COL_SWEEP_FP16_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_TRI_INV_COL_SWEEP_FP16_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_tri_inv_col_sweep_fp16(uint32_t numBlocks, void* stream, void* vec_in, void* vec_out, void* tiling_gm);

inline uint32_t tri_inv_col_sweep_fp16(uint32_t numBlocks, void* hold, void* stream, void* vec_in, void* vec_out, void* tiling_gm)
{
    (void)hold;
    return aclrtlaunch_tri_inv_col_sweep_fp16(numBlocks, stream, vec_in, vec_out, tiling_gm);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_TRI_INV_COL_SWEEP_FP32_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_TRI_INV_COL_SWEEP_FP32_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_tri_inv_col_sweep_fp32(uint32_t numBlocks, void* stream, void* vec_in, void* vec_out, void* tiling_gm);

inline uint32_t tri_inv_col_sweep_fp32(uint32_t numBlocks, void* hold, void* stream, void* vec_in, void* vec_out, void* tiling_gm)
{
    (void)hold;
    return aclrtlaunch_tri_inv_col_sweep_fp32(numBlocks, stream, vec_in, vec_out, tiling_gm);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_UNIDEX_COPY_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_UNIDEX_COPY_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_unidex_copy(uint32_t numBlocks, void* stream, void* src, void* dst, void* src_index, void* dst_index, void* valid_mask, uint32_t srcRows, uint32_t dstRows, uint32_t blockBytes, uint32_t maxCopy);

inline uint32_t unidex_copy(uint32_t numBlocks, void* hold, void* stream, void* src, void* dst, void* src_index, void* dst_index, void* valid_mask, uint32_t srcRows, uint32_t dstRows, uint32_t blockBytes, uint32_t maxCopy)
{
    (void)hold;
    return aclrtlaunch_unidex_copy(numBlocks, stream, src, dst, src_index, dst_index, valid_mask, srcRows, dstRows, blockBytes, maxCopy);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SLOT_MAP_LOOKUP_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SLOT_MAP_LOOKUP_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_slot_map_lookup(uint32_t numBlocks, void* stream, void* slot_map, void* req_indices, void* topk_indices, void* token_on_device, void* device_token_pos, uint32_t size, uint32_t max_context_len, uint32_t bs, uint32_t topk);

inline uint32_t slot_map_lookup(uint32_t numBlocks, void* hold, void* stream, void* slot_map, void* req_indices, void* topk_indices, void* token_on_device, void* device_token_pos, uint32_t size, uint32_t max_context_len, uint32_t bs, uint32_t topk)
{
    (void)hold;
    return aclrtlaunch_slot_map_lookup(numBlocks, stream, slot_map, req_indices, topk_indices, token_on_device, device_token_pos, size, max_context_len, bs, topk);
}

#endif
