#pragma once
#include <BNMIncludes.hpp>

namespace Internal {
	namespace Runtime {
		namespace Augments {
			class RuntimeAugments : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Internal.Runtime.Augments", "RuntimeAugments", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: Internal.Runtime.Augments.ReflectionExecutionDomainCallbacks */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_reflectionExecutionDomainCallbacks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_reflectionExecutionDomainCallbacks");
					return __bnm__field__();
				}
				/* @param value Orig Type: Internal.Runtime.Augments.ReflectionExecutionDomainCallbacks */
				static void set_s_reflectionExecutionDomainCallbacks(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_reflectionExecutionDomainCallbacks");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ReportUnhandledException(BNM::IL2CPP::Il2CppObject* exception) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReportUnhandledException", 1);
					return __bnm__method__(exception);
				}
				/* @brief Orig Type: Internal.Runtime.Augments.ReflectionExecutionDomainCallbacks */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Callbacks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Callbacks", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
