#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		class Subscription : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "Subscription", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsReady(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Subscription::IsReady");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsReady_64(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Subscription::IsReady_64");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsWindowsSubscriber() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::Subscription::IsWindowsSubscriber");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsWindowsSubscriber_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::Subscription::IsWindowsSubscriber_64");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAndroidSubscriber() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::Subscription::IsAndroidSubscriber");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAndroidSubscriber_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::Subscription::IsAndroidSubscriber_64");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: Viveport.Internal.ESubscriptionTransactionType */
			template <typename T = int> static T GetTransactionType() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::Subscription::GetTransactionType");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: Viveport.Internal.ESubscriptionTransactionType */
			template <typename T = int> static T GetTransactionType_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::Subscription::GetTransactionType_64");
				return (T)__bnm__method__();
			}
			
		};
	}
}
