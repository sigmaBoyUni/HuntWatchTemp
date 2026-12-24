#pragma once
#include <BNMIncludes.hpp>

namespace OVRTouchSample {
	class TouchController : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVRTouchSample", "TouchController", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_controller() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/Controller */
		void set_m_controller(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Animator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_animator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_animator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Animator */
		void set_m_animator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_animator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_restoreOnInputAcquired() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_restoreOnInputAcquired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_restoreOnInputAcquired(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_restoreOnInputAcquired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnInputFocusLost() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputFocusLost", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnInputFocusAcquired() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputFocusAcquired", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
