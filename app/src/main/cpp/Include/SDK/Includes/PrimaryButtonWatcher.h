#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PrimaryButtonWatcher : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PrimaryButtonWatcher", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: PrimaryButtonEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T primaryButtonPress() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primaryButtonPress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PrimaryButtonEvent */
		void set_primaryButtonPress(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("primaryButtonPress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T lastButtonState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastButtonState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_lastButtonState(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("lastButtonState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.InputDevice> */
		template <typename T = void* /*GENERICTYPE*/> T devicesWithPrimaryButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("devicesWithPrimaryButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.InputDevice> */
		void set_devicesWithPrimaryButton(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("devicesWithPrimaryButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InputDevices_deviceConnected(BNM::IL2CPP::Il2CppObject* device) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InputDevices_deviceConnected", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InputDevices_deviceDisconnected(BNM::IL2CPP::Il2CppObject* device) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InputDevices_deviceDisconnected", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
