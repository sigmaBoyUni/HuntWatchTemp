#pragma once
#include <BNMIncludes.hpp>

#undef IOBuffer_Success
#undef IOBuffer_OperationFailed
#undef IOBuffer_InvalidHandle
#undef IOBuffer_InvalidArgument
#undef IOBuffer_PathExists
#undef IOBuffer_PathDoesNotExist
#undef IOBuffer_Permission
namespace OVR {
	namespace OpenVR {
		enum class EIOBufferError : int
		{
			IOBuffer_Success = 0,
			IOBuffer_OperationFailed = 100,
			IOBuffer_InvalidHandle = 101,
			IOBuffer_InvalidArgument = 102,
			IOBuffer_PathExists = 103,
			IOBuffer_PathDoesNotExist = 104,
			IOBuffer_Permission = 105
		};
	}
}
