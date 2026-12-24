#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class ErrorMessage : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "ErrorMessage", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _uri() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_uri");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__uri(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_uri");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_ArgCount() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArgCount", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Args() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Args", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Reflection.MethodBase */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MethodBase() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodBase", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_MethodName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MethodSignature() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodSignature", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IDictionary */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_TypeName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Uri() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Uri", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetArg(int arg_num) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArg", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg_num);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.LogicalCallContext */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LogicalCallContext() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogicalCallContext", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
