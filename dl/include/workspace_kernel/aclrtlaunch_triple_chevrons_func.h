
#ifndef HEADER_ACLRTLAUNCH_ALLOC_EXTEND_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_ALLOC_EXTEND_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_alloc_extend(uint32_t numBlocks, void* stream, void* pre_lens_in, void* seq_lens_in, void* last_loc_in, void* free_pages_in, void* out_indices_in, void* values_in, void* workspace_in, void* tiling_gm_in);

inline uint32_t alloc_extend(uint32_t numBlocks, void* hold, void* stream, void* pre_lens_in, void* seq_lens_in, void* last_loc_in, void* free_pages_in, void* out_indices_in, void* values_in, void* workspace_in, void* tiling_gm_in)
{
    (void)hold;
    return aclrtlaunch_alloc_extend(numBlocks, stream, pre_lens_in, seq_lens_in, last_loc_in, free_pages_in, out_indices_in, values_in, workspace_in, tiling_gm_in);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_BUILD_TREE_EFFICIENT_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_BUILD_TREE_EFFICIENT_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_build_tree_efficient(uint32_t numBlocks, void* stream, void* parent_list, void* selected_index, void* verified_seq_len, void* tree_mask, void* positions, void* retrive_index, void* retrive_next_token, void* retrive_next_sibling, void* workspace_in, void* tiling_in);

inline uint32_t build_tree_efficient(uint32_t numBlocks, void* hold, void* stream, void* parent_list, void* selected_index, void* verified_seq_len, void* tree_mask, void* positions, void* retrive_index, void* retrive_next_token, void* retrive_next_sibling, void* workspace_in, void* tiling_in)
{
    (void)hold;
    return aclrtlaunch_build_tree_efficient(numBlocks, stream, parent_list, selected_index, verified_seq_len, tree_mask, positions, retrive_index, retrive_next_token, retrive_next_sibling, workspace_in, tiling_in);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_COMPRESSOR_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_COMPRESSOR_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_compressor(uint32_t numBlocks, void* stream, void* x, void* wKv, void* wGate, void* stateCache, void* ape, void* normWeight, void* ropeSin, void* ropeCos, void* stateBlockTable, void* cuSeqlens, void* seqUsed, void* startPos, void* cmpKvOut, void* stateCacheOut, void* workspace, void* tiling);

inline uint32_t compressor(uint32_t numBlocks, void* hold, void* stream, void* x, void* wKv, void* wGate, void* stateCache, void* ape, void* normWeight, void* ropeSin, void* ropeCos, void* stateBlockTable, void* cuSeqlens, void* seqUsed, void* startPos, void* cmpKvOut, void* stateCacheOut, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_compressor(numBlocks, stream, x, wKv, wGate, stateCache, ape, normWeight, ropeSin, ropeCos, stateBlockTable, cuSeqlens, seqUsed, startPos, cmpKvOut, stateCacheOut, workspace, tiling);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_CAUSAL_CONV1D_UPDATE_BFLOAT16_T_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_CAUSAL_CONV1D_UPDATE_BFLOAT16_T_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_causal_conv1d_update_bfloat16_t(uint32_t numBlocks, void* stream, void* x, void* weight, void* conv_state, void* conv_state_indices, void* bias, void* num_accepted_tokens, void* query_start_loc, void* y, void* workspace, void* tiling);

inline uint32_t causal_conv1d_update_bfloat16_t(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* conv_state, void* conv_state_indices, void* bias, void* num_accepted_tokens, void* query_start_loc, void* y, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_causal_conv1d_update_bfloat16_t(numBlocks, stream, x, weight, conv_state, conv_state_indices, bias, num_accepted_tokens, query_start_loc, y, workspace, tiling);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_CAUSAL_CONV1D_UPDATE_HALF_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_CAUSAL_CONV1D_UPDATE_HALF_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_causal_conv1d_update_half(uint32_t numBlocks, void* stream, void* x, void* weight, void* conv_state, void* conv_state_indices, void* bias, void* num_accepted_tokens, void* query_start_loc, void* y, void* workspace, void* tiling);

inline uint32_t causal_conv1d_update_half(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* conv_state, void* conv_state_indices, void* bias, void* num_accepted_tokens, void* query_start_loc, void* y, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_causal_conv1d_update_half(numBlocks, stream, x, weight, conv_state, conv_state_indices, bias, num_accepted_tokens, query_start_loc, y, workspace, tiling);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_CAUSAL_CONV1D_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_CAUSAL_CONV1D_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_causal_conv1d(uint32_t numBlocks, void* stream, void* x, void* weight, void* convStates, void* bias, void* queryStartLoc, void* cacheIndices, void* initialStateMode, void* numAcceptedTokens, void* y, void* workspace, void* tiling);

inline uint32_t causal_conv1d(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* convStates, void* bias, void* queryStartLoc, void* cacheIndices, void* initialStateMode, void* numAcceptedTokens, void* y, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_causal_conv1d(numBlocks, stream, x, weight, convStates, bias, queryStartLoc, cacheIndices, initialStateMode, numAcceptedTokens, y, workspace, tiling);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SGEMMC_EXPAND_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SGEMMC_EXPAND_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sgemmc_expand(uint32_t numBlocks, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* sliceOffsets, uint32_t sliceOffsetsSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t maxLoRARank, uint32_t outputFullDim, void* workspace, void* tiling);

inline uint32_t sgemmc_expand(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* sliceOffsets, uint32_t sliceOffsetsSize, void* yIn, void* yOut, uint32_t batchSize, uint32_t maxLoRARank, uint32_t outputFullDim, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_sgemmc_expand(numBlocks, stream, x, weight, loraIndices, loraIndicesSize, seqLen, seqLenSize, loraRanks, loraRanksSize, sliceOffsets, sliceOffsetsSize, yIn, yOut, batchSize, maxLoRARank, outputFullDim, workspace, tiling);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SGEMMC_SHRINK_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SGEMMC_SHRINK_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sgemmc_shrink(uint32_t numBlocks, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* loraScales, uint32_t loraScalesSize, void* y, uint32_t batchSize, uint32_t inputHiddenDim, uint32_t maxLoRARank, uint32_t slices, void* workspace, void* tiling);

inline uint32_t sgemmc_shrink(uint32_t numBlocks, void* hold, void* stream, void* x, void* weight, void* loraIndices, uint32_t loraIndicesSize, void* seqLen, uint32_t seqLenSize, void* loraRanks, uint32_t loraRanksSize, void* loraScales, uint32_t loraScalesSize, void* y, uint32_t batchSize, uint32_t inputHiddenDim, uint32_t maxLoRARank, uint32_t slices, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_sgemmc_shrink(numBlocks, stream, x, weight, loraIndices, loraIndicesSize, seqLen, seqLenSize, loraRanks, loraRanksSize, loraScales, loraScalesSize, y, batchSize, inputHiddenDim, maxLoRARank, slices, workspace, tiling);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_SPARSE_ATTENTION_SCORE_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_SPARSE_ATTENTION_SCORE_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_sparse_attention_score(uint32_t numBlocks, void* stream, void* query, void* key, void* value, void* selectIdx, void* blockTable, void* selectNumIdx, void* actualSeqLengths, void* actualSeqLengthsKv, void* qDequantScale, void* kDequantScale, void* vDequantScale, void* attentionOut, void* softmaxLse, void* workspace, void* tiling);

inline uint32_t sparse_attention_score(uint32_t numBlocks, void* hold, void* stream, void* query, void* key, void* value, void* selectIdx, void* blockTable, void* selectNumIdx, void* actualSeqLengths, void* actualSeqLengthsKv, void* qDequantScale, void* kDequantScale, void* vDequantScale, void* attentionOut, void* softmaxLse, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_sparse_attention_score(numBlocks, stream, query, key, value, selectIdx, blockTable, selectNumIdx, actualSeqLengths, actualSeqLengthsKv, qDequantScale, kDequantScale, vDequantScale, attentionOut, softmaxLse, workspace, tiling);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_MLA_PREPROCESS_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_MLA_PREPROCESS_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_mla_preprocess(uint32_t numBlocks, void* stream, void* hiddenState, void* gamma1, void* beta1, void* quantScale1, void* quantOffset1, void* wdqkv, void* bias1, void* gamma2, void* beta2, void* quantScale2, void* quantOffset2, void* gamma3, void* sin1, void* cos1, void* sin2, void* cos2, void* keycache, void* slotMapping, void* wuq, void* bias2, void* wuk, void* descale1, void* descale2, void* ctkvScale, void* qnopeScale, void* q, void* keycacheOut, void* q2, void* keycacheOut2, void* workspace, void* tiling);

inline uint32_t mla_preprocess(uint32_t numBlocks, void* hold, void* stream, void* hiddenState, void* gamma1, void* beta1, void* quantScale1, void* quantOffset1, void* wdqkv, void* bias1, void* gamma2, void* beta2, void* quantScale2, void* quantOffset2, void* gamma3, void* sin1, void* cos1, void* sin2, void* cos2, void* keycache, void* slotMapping, void* wuq, void* bias2, void* wuk, void* descale1, void* descale2, void* ctkvScale, void* qnopeScale, void* q, void* keycacheOut, void* q2, void* keycacheOut2, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_mla_preprocess(numBlocks, stream, hiddenState, gamma1, beta1, quantScale1, quantOffset1, wdqkv, bias1, gamma2, beta2, quantScale2, quantOffset2, gamma3, sin1, cos1, sin2, cos2, keycache, slotMapping, wuq, bias2, wuk, descale1, descale2, ctkvScale, qnopeScale, q, keycacheOut, q2, keycacheOut2, workspace, tiling);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_LIGHTNING_INDEXER_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_LIGHTNING_INDEXER_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_lightning_indexer(uint32_t numBlocks, void* stream, void* query, void* key, void* weights, void* actualSeqLengthsQ, void* actualSeqLengths, void* blocktable, void* sparseIndices, void* workspace, void* tiling);

inline uint32_t lightning_indexer(uint32_t numBlocks, void* hold, void* stream, void* query, void* key, void* weights, void* actualSeqLengthsQ, void* actualSeqLengths, void* blocktable, void* sparseIndices, void* workspace, void* tiling)
{
    (void)hold;
    return aclrtlaunch_lightning_indexer(numBlocks, stream, query, key, weights, actualSeqLengthsQ, actualSeqLengths, blocktable, sparseIndices, workspace, tiling);
}

#endif

#ifndef HEADER_ACLRTLAUNCH_CHUNK_GATED_DELTA_RULE_HKERNEL_H_
#define HEADER_ACLRTLAUNCH_CHUNK_GATED_DELTA_RULE_HKERNEL_H_



extern "C" uint32_t aclrtlaunch_chunk_gated_delta_rule(uint32_t numBlocks, void* stream, void* query, void* key, void* value, void* beta, void* initialState, void* seqlens, void* gOptional, void* out, void* finalState, void* chunkState, void* workspaceGM, void* tilingGM);

inline uint32_t chunk_gated_delta_rule(uint32_t numBlocks, void* hold, void* stream, void* query, void* key, void* value, void* beta, void* initialState, void* seqlens, void* gOptional, void* out, void* finalState, void* chunkState, void* workspaceGM, void* tilingGM)
{
    (void)hold;
    return aclrtlaunch_chunk_gated_delta_rule(numBlocks, stream, query, key, value, beta, initialState, seqlens, gOptional, out, finalState, chunkState, workspaceGM, tilingGM);
}

#endif
