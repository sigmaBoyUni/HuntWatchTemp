#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ONSPVersion : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ONSPVersion", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T strONSPS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strONSPS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_strONSPS(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("strONSPS");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ONSP_GetVersion_1(BNM::IL2CPP::Il2CppObject* Major, BNM::IL2CPP::Il2CppObject* Minor, BNM::IL2CPP::Il2CppObject* Patch) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::ONSPVersion::ONSP_GetVersion");
			return (T)__bnm__method__(Major, Minor, Patch);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
