#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRHaptics

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRHaptics", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRHaptics/OVRHapticsChannel[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Channels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Channels");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHaptics/OVRHapticsChannel[] */
		static void set_Channels(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Channels");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHaptics/OVRHapticsChannel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T LeftChannel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeftChannel");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHaptics/OVRHapticsChannel */
		static void set_LeftChannel(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LeftChannel");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHaptics/OVRHapticsChannel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RightChannel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RightChannel");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHaptics/OVRHapticsChannel */
		static void set_RightChannel(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RightChannel");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHaptics/OVRHapticsOutput[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_outputs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_outputs");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHaptics/OVRHapticsOutput[] */
		static void set_m_outputs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_outputs");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Process() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
			return __bnm__method__();
		}
		
	};
}
