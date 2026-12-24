#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Development

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Development", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Log(BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 1);
			return __bnm__method__(message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogWarning(BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarning", 1);
			return __bnm__method__(message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogError(BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 1);
			return __bnm__method__(message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogRequest(BNM::Types::ulong requestId, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogRequest", 2);
			return __bnm__method__(requestId, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogRequestResult(BNM::Types::ulong requestId, bool result, BNM::Structures::Mono::String* successMessage, BNM::Structures::Mono::String* failureMessage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogRequestResult", 4);
			return __bnm__method__(requestId, result, successMessage, failureMessage);
		}
		
	};
}
