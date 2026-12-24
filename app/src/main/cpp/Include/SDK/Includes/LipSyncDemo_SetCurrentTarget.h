#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LipSyncDemo_SetCurrentTarget : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LipSyncDemo_SetCurrentTarget", BNM::Image("Oculus.LipSync.dll"));
		}
		
		/* @brief Orig Type: EnableSwitch[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SwitchTargets() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SwitchTargets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: EnableSwitch[] */
		void set_SwitchTargets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("SwitchTargets");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T targetSet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_targetSet(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("targetSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T maxTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_maxTarget(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T XRButtonBeingPressed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("XRButtonBeingPressed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_XRButtonBeingPressed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("XRButtonBeingPressed");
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
		template <typename T = void> T SetCurrentTarget() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCurrentTarget", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LocalTouchEventCallback(int touchEvent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalTouchEventCallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](touchEvent);
		}
		
	};
}
