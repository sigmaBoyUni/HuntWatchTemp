#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HapticInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HapticInfo", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T playingHaptics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playingHaptics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_playingHaptics(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("playingHaptics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T hapticsDurationPlayed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hapticsDurationPlayed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_hapticsDurationPlayed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("hapticsDurationPlayed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T hapticsDuration() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hapticsDuration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_hapticsDuration(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("hapticsDuration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T hapticAmplitude() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hapticAmplitude");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_hapticAmplitude(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("hapticAmplitude");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.XRNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T node() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("node");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.XRNode */
		void set_node(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("node");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
