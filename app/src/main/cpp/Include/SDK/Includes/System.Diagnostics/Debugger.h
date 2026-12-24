#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class Debugger : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "Debugger", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DefaultCategory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultCategory");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DefaultCategory(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DefaultCategory");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Break() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Break", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsLogging() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Diagnostics::Debugger::IsLogging");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Log_icall(int level, BNM::IL2CPP::Il2CppObject* category, BNM::IL2CPP::Il2CppObject* message) {
				static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Diagnostics::Debugger::Log_icall");
				return (T)__bnm__method__(level, category, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Log(int level, BNM::Structures::Mono::String* category, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 3);
				return __bnm__method__(level, category, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T NotifyOfCrossThreadDependency() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyOfCrossThreadDependency", 0);
				return __bnm__method__();
			}
			
		};
	}
}
