#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		namespace Internal {
			class IConfigErrorInfo
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Configuration.Internal", "IConfigErrorInfo", BNM::Image("System.Configuration.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Filename() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Filename", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LineNumber() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LineNumber", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
