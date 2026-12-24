#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ISelector
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ISelector", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenSelected(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenSelected(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenUnselected(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenUnselected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenUnselected(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenUnselected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
