#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRModeParms : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRModeParms", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T resetButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resetButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_resetButton(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("resetButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TestPowerStateMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestPowerStateMode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
