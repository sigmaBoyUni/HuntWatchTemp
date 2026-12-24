#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRMRAudioFilter : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRMRAudioFilter", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T running() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("running");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_running(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("running");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRExternalComposition */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T composition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("composition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRExternalComposition */
		void set_composition(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("composition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnAudioFilterRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioFilterRead", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, channels);
		}
		
	};
}
