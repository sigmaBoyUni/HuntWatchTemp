#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class NLPRequest$4 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "NLPRequest`4", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			/* @brief Orig Type: Meta.Voice.NLPRequestInputType */
			template <typename T = int> T $InputType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$InputType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Voice.NLPRequestInputType */
			void set_$InputType$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$InputType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _initialized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__initialized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_initialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Meta.Voice.NLPRequestInputType */
			template <typename T = int> T get_InputType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_InputType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InputType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetState(int newState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AppendLogData(BNM::IL2CPP::Il2CppObject* log, bool warning) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendLogData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](log, warning);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetActivateAudioError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActivateAudioError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSendError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSendError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
