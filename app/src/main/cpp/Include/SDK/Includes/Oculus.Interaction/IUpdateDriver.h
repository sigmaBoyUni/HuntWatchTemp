#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IUpdateDriver
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IUpdateDriver", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsRootDriver() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRootDriver", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsRootDriver(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsRootDriver", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Drive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Drive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
