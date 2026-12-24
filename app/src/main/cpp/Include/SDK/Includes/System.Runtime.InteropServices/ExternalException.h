#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class ExternalException : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "ExternalException", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ErrorCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ErrorCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
