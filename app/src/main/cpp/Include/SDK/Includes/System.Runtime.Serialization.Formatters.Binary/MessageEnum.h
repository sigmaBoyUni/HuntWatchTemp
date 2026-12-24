#pragma once
#include <BNMIncludes.hpp>

#undef NoArgs
#undef ArgsInline
#undef ArgsIsArray
#undef ArgsInArray
#undef NoContext
#undef ContextInline
#undef ContextInArray
#undef MethodSignatureInArray
#undef PropertyInArray
#undef NoReturnValue
#undef ReturnValueVoid
#undef ReturnValueInline
#undef ReturnValueInArray
#undef ExceptionInArray
#undef GenericMethod
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class MessageEnum : int
					{
						NoArgs = 1,
						ArgsInline = 2,
						ArgsIsArray = 4,
						ArgsInArray = 8,
						NoContext = 16,
						ContextInline = 32,
						ContextInArray = 64,
						MethodSignatureInArray = 128,
						PropertyInArray = 256,
						NoReturnValue = 512,
						ReturnValueVoid = 1024,
						ReturnValueInline = 2048,
						ReturnValueInArray = 4096,
						ExceptionInArray = 8192,
						GenericMethod = 32768
					};
				}
			}
		}
	}
}
