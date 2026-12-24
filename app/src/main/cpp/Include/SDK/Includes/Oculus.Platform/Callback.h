#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Callback

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Callback", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt64,Oculus.Platform.Request> */
			template <typename T = void* /*GENERICTYPE*/> static T requestIDsToRequests() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestIDsToRequests");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt64,Oculus.Platform.Request> */
			static void set_requestIDsToRequests(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("requestIDsToRequests");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Platform.Message/MessageType,Oculus.Platform.Callback/RequestCallback> */
			template <typename T = void* /*GENERICTYPE*/> static T notificationCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("notificationCallbacks");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Platform.Message/MessageType,Oculus.Platform.Callback/RequestCallback> */
			static void set_notificationCallbacks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("notificationCallbacks");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T hasRegisteredJoinIntentNotificationHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasRegisteredJoinIntentNotificationHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_hasRegisteredJoinIntentNotificationHandler(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasRegisteredJoinIntentNotificationHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Platform.Message */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T latestPendingJoinIntentNotifications() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("latestPendingJoinIntentNotifications");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Platform.Message */
			static void set_latestPendingJoinIntentNotifications(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("latestPendingJoinIntentNotifications");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetNotificationCallback(BNM::Types::uint type, void* /*GENERICTYPE*/ callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNotificationCallback", 2);
				return __bnm__method__(type, callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetNotificationCallback_1(BNM::Types::uint type, BNM::IL2CPP::Il2CppObject* callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNotificationCallback", 2);
				return __bnm__method__(type, callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddRequest(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRequest", 1);
				return __bnm__method__(request);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RunCallbacks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunCallbacks", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RunLimitedCallbacks(BNM::Types::uint limit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunLimitedCallbacks", 1);
				return __bnm__method__(limit);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnApplicationQuit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationQuit", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FlushJoinIntentNotificationQueue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushJoinIntentNotificationQueue", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T HandleMessage(BNM::IL2CPP::Il2CppObject* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleMessage", 1);
				return __bnm__method__(msg);
			}
			
		};
	}
}
