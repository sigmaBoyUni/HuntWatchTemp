#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class XRLoggingUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "XRLoggingUtils", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T k_DontLogAnything() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DontLogAnything");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_k_DontLogAnything(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("k_DontLogAnything");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Log(BNM::Structures::Mono::String* message, BNM::UnityEngine::Object* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 2);
					return __bnm__method__(message, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T LogWarning(BNM::Structures::Mono::String* message, BNM::UnityEngine::Object* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarning", 2);
					return __bnm__method__(message, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T LogError(BNM::Structures::Mono::String* message, BNM::UnityEngine::Object* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 2);
					return __bnm__method__(message, context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T LogException(BNM::IL2CPP::Il2CppObject* exception, BNM::UnityEngine::Object* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogException", 2);
					return __bnm__method__(exception, context);
				}
				
			};
		}
	}
}
