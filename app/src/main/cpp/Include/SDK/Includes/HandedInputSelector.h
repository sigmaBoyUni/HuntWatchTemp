#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HandedInputSelector : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HandedInputSelector", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: OVRCameraRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CameraRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCameraRig */
		void set_m_CameraRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.EventSystems.OVRInputModule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputModule() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputModule");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.EventSystems.OVRInputModule */
		void set_m_InputModule(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputModule");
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
		template <typename T = void> T SetActiveController(int c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActiveController", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		
	};
}
