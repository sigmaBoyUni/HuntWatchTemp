#pragma once
#include <BNMIncludes.hpp>

#undef SerializedStreamHeader
#undef Object
#undef ObjectWithMap
#undef ObjectWithMapAssemId
#undef ObjectWithMapTyped
#undef ObjectWithMapTypedAssemId
#undef ObjectString
#undef Array
#undef MemberPrimitiveTyped
#undef MemberReference
#undef ObjectNull
#undef MessageEnd
#undef Assembly
#undef ObjectNullMultiple256
#undef ObjectNullMultiple
#undef ArraySinglePrimitive
#undef ArraySingleObject
#undef ArraySingleString
#undef CrossAppDomainMap
#undef CrossAppDomainString
#undef CrossAppDomainAssembly
#undef MethodCall
#undef MethodReturn
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class BinaryHeaderEnum : int
					{
						SerializedStreamHeader = 0,
						Object = 1,
						ObjectWithMap = 2,
						ObjectWithMapAssemId = 3,
						ObjectWithMapTyped = 4,
						ObjectWithMapTypedAssemId = 5,
						ObjectString = 6,
						Array = 7,
						MemberPrimitiveTyped = 8,
						MemberReference = 9,
						ObjectNull = 10,
						MessageEnd = 11,
						Assembly = 12,
						ObjectNullMultiple256 = 13,
						ObjectNullMultiple = 14,
						ArraySinglePrimitive = 15,
						ArraySingleObject = 16,
						ArraySingleString = 17,
						CrossAppDomainMap = 18,
						CrossAppDomainString = 19,
						CrossAppDomainAssembly = 20,
						MethodCall = 21,
						MethodReturn = 22
					};
				}
			}
		}
	}
}
