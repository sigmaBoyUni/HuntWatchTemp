#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Analytics {
		class AnalyticsSessionInfo

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Analytics", "AnalyticsSessionInfo", BNM::Image("UnityEngine.UnityAnalyticsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Analytics.AnalyticsSessionInfo/SessionStateChanged */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T sessionStateChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sessionStateChanged");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Analytics.AnalyticsSessionInfo/SessionStateChanged */
			static void set_sessionStateChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sessionStateChanged");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Analytics.AnalyticsSessionInfo/IdentityTokenChanged */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T identityTokenChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("identityTokenChanged");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Analytics.AnalyticsSessionInfo/IdentityTokenChanged */
			static void set_identityTokenChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("identityTokenChanged");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CallSessionStateChanged(int sessionState, int64_t sessionId, int64_t sessionElapsedTime, bool sessionChanged) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallSessionStateChanged", 4);
				return __bnm__method__(sessionState, sessionId, sessionElapsedTime, sessionChanged);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CallIdentityTokenChanged(BNM::Structures::Mono::String* token) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallIdentityTokenChanged", 1);
				return __bnm__method__(token);
			}
			
		};
	}
}
