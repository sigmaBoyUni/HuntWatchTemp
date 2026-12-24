#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Public {
		class ScreenTimeTracker : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Public", "ScreenTimeTracker", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T focusId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("focusId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			void set_focusId(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("focusId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T gameSessionID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gameSessionID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			void set_gameSessionID(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("gameSessionID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T initialFocus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_initialFocus(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("initialFocus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isSending() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isSending");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isSending(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isSending");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T focusOffDateTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("focusOffDateTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_focusOffDateTime(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("focusOffDateTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T focusOnDateTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("focusOnDateTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_focusOnDateTime(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("focusOnDateTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<PlayFab.EventsModels.EventContents> */
			template <typename T = void* /*GENERICTYPE*/> T eventsRequests() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eventsRequests");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<PlayFab.EventsModels.EventContents> */
			void set_eventsRequests(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("eventsRequests");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.EventsModels.EntityKey */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T entityKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("entityKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.EventsModels.EntityKey */
			void set_entityKey(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("entityKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T eventNamespace() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eventNamespace");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_eventNamespace(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("eventNamespace");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T maxBatchSizeInEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxBatchSizeInEvents");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_maxBatchSizeInEvents(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxBatchSizeInEvents");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.PlayFabEventsInstanceAPI */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T eventApi() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eventApi");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.PlayFabEventsInstanceAPI */
			void set_eventApi(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("eventApi");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureSingleGameSessionId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureSingleGameSessionId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClientSessionStart(BNM::Structures::Mono::String* entityId, BNM::Structures::Mono::String* entityType, BNM::Structures::Mono::String* playFabUserId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClientSessionStart", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entityId, entityType, playFabUserId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationFocus(bool isFocused) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationFocus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isFocused);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Send() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EventSentSuccessfulCallback(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EventSentSuccessfulCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EventSentErrorCallback(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EventSentErrorCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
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
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationQuit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationQuit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
