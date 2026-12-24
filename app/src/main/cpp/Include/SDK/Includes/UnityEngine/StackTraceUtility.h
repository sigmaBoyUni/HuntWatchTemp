#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class StackTraceUtility

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "StackTraceUtility", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T projectFolder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("projectFolder");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_projectFolder(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("projectFolder");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetProjectFolder(BNM::Structures::Mono::String* folder) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProjectFolder", 1);
			return __bnm__method__(folder);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ExtractStackTrace() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractStackTrace", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ExtractStringFromExceptionInternal(BNM::IL2CPP::Il2CppObject* exceptiono, BNM::IL2CPP::Il2CppObject** message, BNM::IL2CPP::Il2CppObject** stackTrace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractStringFromExceptionInternal", 3);
			return __bnm__method__(exceptiono, message, stackTrace);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ExtractFormattedStackTrace(BNM::IL2CPP::Il2CppObject* stackTrace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractFormattedStackTrace", 1);
			return __bnm__method__(stackTrace);
		}
		
	};
}
