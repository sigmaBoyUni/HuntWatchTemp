#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Requests {
			class VoiceServiceRequest : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Requests", "VoiceServiceRequest", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.CoroutineUtility/CoroutinePerformer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _performer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_performer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.CoroutineUtility/CoroutinePerformer */
				void set__performer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_performer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Concurrent.ConcurrentQueue`1<System.Action> */
				template <typename T = void* /*GENERICTYPE*/> T _mainThreadCallbacks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mainThreadCallbacks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Concurrent.ConcurrentQueue`1<System.Action> */
				void set__mainThreadCallbacks(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_mainThreadCallbacks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_StatusCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StatusCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_StatusCode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StatusCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T OnSimulateResponse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSimulateResponse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SimulateResponse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimulateResponse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WatchMainThreadCallbacks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WatchMainThreadCallbacks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T PerformMainThreadCallbacks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformMainThreadCallbacks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasMainThreadCallbacks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasMainThreadCallbacks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MainThreadCallback(BNM::IL2CPP::Il2CppObject* action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MainThreadCallback", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequestResults */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetResultsWithMessage(BNM::Structures::Mono::String* newMessage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResultsWithMessage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newMessage);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ApplyTranscription(BNM::Structures::Mono::String* newTranscription, bool newIsFinal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyTranscription", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTranscription, newIsFinal);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ApplyResultResponseData(BNM::IL2CPP::Il2CppObject* newData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyResultResponseData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RaiseEvent(BNM::IL2CPP::Il2CppObject* eventCallback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventCallback);
				}
				
			};
		}
	}
}
