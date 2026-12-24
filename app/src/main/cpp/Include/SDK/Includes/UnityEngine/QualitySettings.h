#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class QualitySettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "QualitySettings", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_masterTextureLimit(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::QualitySettings::set_masterTextureLimit");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_antiAliasing() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::QualitySettings::get_antiAliasing");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_antiAliasing(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::QualitySettings::set_antiAliasing");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: UnityEngine.ColorSpace */
		template <typename T = int> static T get_desiredColorSpace() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::QualitySettings::get_desiredColorSpace");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.ColorSpace */
		template <typename T = int> static T get_activeColorSpace() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::QualitySettings::get_activeColorSpace");
			return (T)__bnm__method__();
		}
		
	};
}
