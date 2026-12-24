#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class SByteEnumEqualityComparer$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "SByteEnumEqualityComparer`1", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode(void* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				
			};
		}
	}
}
