#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class LightmapSettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "LightmapSettings", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.LightmapData[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_lightmaps() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::LightmapSettings::get_lightmaps");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_lightmaps(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::LightmapSettings::set_lightmaps");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_lightmapsMode(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::LightmapSettings::set_lightmapsMode");
			return (T)__bnm__method__($value);
		}
		
	};
}
