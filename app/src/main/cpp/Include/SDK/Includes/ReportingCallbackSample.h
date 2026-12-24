#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ReportingCallbackSample : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReportingCallbackSample", BNM::Image("Oculus.Platform.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T InVRConsole() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InVRConsole");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_InVRConsole(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InVRConsole");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DestinationsConsole() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DestinationsConsole");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_DestinationsConsole(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DestinationsConsole");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnReportButtonIntentNotif(void* /*GENERICTYPE*/ message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnReportButtonIntentNotif", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateConsole(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateConsole", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Startb__2_0(void* /*GENERICTYPE*/ message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__2_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		
	};
}
