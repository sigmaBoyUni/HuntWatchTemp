#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class VoiceRequest$4 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "VoiceRequest`4", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			/* @brief Orig Type: Meta.WitAi.Data.SimulatedResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T simulatedResponse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("simulatedResponse");
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Data.SimulatedResponse */
			static void set_simulatedResponse(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("simulatedResponse");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.Voice.VoiceRequestState */
			template <typename T = int> T $State$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$State$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.Voice.VoiceRequestState */
			void set_$State$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$State$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $DownloadProgress$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DownloadProgress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$DownloadProgress$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$DownloadProgress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $UploadProgress$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UploadProgress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$UploadProgress$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$UploadProgress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TOptions */
			template <typename T = void*> T $Options$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Options$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TOptions */
			void set_$Options$(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$Options$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TEvents */
			template <typename T = void*> T $Events$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Events$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TEvents */
			void set_$Events$(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$Events$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TResults */
			template <typename T = void*> T $Results$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Results$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TResults */
			void set_$Results$(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$Results$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Meta.Voice.VoiceRequestState */
			template <typename T = int> T get_State() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_State", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_State(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_State", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_DownloadProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DownloadProgress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DownloadProgress(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DownloadProgress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_UploadProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UploadProgress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UploadProgress(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UploadProgress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: TOptions */
			template <typename T = void*> T get_Options() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Options", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Options(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Options", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: TEvents */
			template <typename T = void*> T get_Events() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Events", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Events(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Events", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: TResults */
			template <typename T = void*> T get_Results() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Results", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Results(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Results", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanSend() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanSend", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetState(int newState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDownloadProgress(float newProgress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDownloadProgress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newProgress);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetUploadProgress(float newProgress) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUploadProgress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newProgress);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RaiseEvent(void* requestEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Log(BNM::Structures::Mono::String* log, bool warning) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](log, warning);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogW(BNM::Structures::Mono::String* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogW", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](log);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AppendLogData(BNM::IL2CPP::Il2CppObject* log, bool warning) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendLogData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](log, warning);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSendError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSendError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Send() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSend() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSend", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSend() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSend", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OnSimulateResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSimulateResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TResults */
			template <typename T = void*> T GetResultsWithMessage(BNM::Structures::Mono::String* newMessage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResultsWithMessage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newMessage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleFailure(BNM::Structures::Mono::String* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleFailure", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleFailure_1(void* results) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleFailure", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFailed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFailed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSuccess(void* results) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSuccess", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSuccess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSuccess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cancel(BNM::Structures::Mono::String* reason) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reason);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleCancel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleCancel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCancel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCancel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
