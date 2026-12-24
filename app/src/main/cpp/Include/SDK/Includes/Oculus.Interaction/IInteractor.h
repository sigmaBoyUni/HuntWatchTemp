#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IInteractor
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IInteractor", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Preprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Preprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Process() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Postprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Postprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Enable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Disable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Hover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unhover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unhover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Select() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldHover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldHover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldUnhover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldUnhover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldSelect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldSelect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldUnselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldUnselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
