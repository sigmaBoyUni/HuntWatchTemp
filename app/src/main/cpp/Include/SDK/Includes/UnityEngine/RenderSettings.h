#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class RenderSettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RenderSettings", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Rendering.AmbientMode */
		template <typename T = int> static T get_ambientMode() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::RenderSettings::get_ambientMode");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Rendering.SphericalHarmonicsL2 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ambientProbe() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ambientProbe", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_ambientProbe_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::RenderSettings::get_ambientProbe_Injected");
			return (T)__bnm__method__(ret);
		}
		
	};
}
