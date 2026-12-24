#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRPlatformMenu : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRPlatformMenu", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T inputCode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/RawButton */
		void set_inputCode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("inputCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlatformMenu/eHandler */
		template <typename T = int> T shortPressHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shortPressHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlatformMenu/eHandler */
		void set_shortPressHandler(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("shortPressHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T OnShortPress() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnShortPress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<System.Boolean> */
		void set_OnShortPress(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnShortPress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Stack`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> static T sceneStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sceneStack");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Stack`1<System.String> */
		static void set_sceneStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("sceneStack");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRPlatformMenu/eBackButtonAction */
		template <typename T = int> T HandleBackButtonState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleBackButtonState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ShowConfirmQuitMenu() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowConfirmQuitMenu", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RetreatOneLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RetreatOneLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
