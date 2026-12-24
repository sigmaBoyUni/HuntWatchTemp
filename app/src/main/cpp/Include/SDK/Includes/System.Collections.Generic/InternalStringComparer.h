#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class InternalStringComparer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "InternalStringComparer", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetHashCode(BNM::Structures::Mono::String* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Equals(BNM::Structures::Mono::String* x, BNM::Structures::Mono::String* y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, BNM::Structures::Mono::String* $value, int startIndex, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, $value, startIndex, count);
				}
				
			};
		}
	}
}
