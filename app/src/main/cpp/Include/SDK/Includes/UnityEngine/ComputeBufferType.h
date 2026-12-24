#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Raw
#undef Append
#undef Counter
#undef Constant
#undef Structured
#undef DrawIndirect
#undef IndirectArguments
#undef GPUMemory
namespace UnityEngine {
	enum class ComputeBufferType : int
	{
		Default = 0,
		Raw = 1,
		Append = 2,
		Counter = 4,
		Constant = 8,
		Structured = 16,
		DrawIndirect = 256,
		IndirectArguments = 256,
		GPUMemory = 512
	};
}
