#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Proxies {
				class TransparentProxy : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Proxies", "TransparentProxy", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Proxies.RealProxy */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _rp() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rp");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Proxies.RealProxy */
					void set__rp(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rp");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Mono.RuntimeRemoteClassHandle */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _class() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_class");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Mono.RuntimeRemoteClassHandle */
					void set__class(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_class");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _custom_type_info() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_custom_type_info");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__custom_type_info(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_custom_type_info");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.RuntimeType */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProxyType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxyType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsContextBoundObject() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsContextBoundObject", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TargetContext() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetContext", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T InCurrentContext() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InCurrentContext", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadRemoteFieldNew(BNM::Types::nuint classPtr, BNM::Types::nuint fieldPtr) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadRemoteFieldNew", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](classPtr, fieldPtr);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StoreRemoteField(BNM::Types::nuint classPtr, BNM::Types::nuint fieldPtr, BNM::IL2CPP::Il2CppObject* arg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StoreRemoteField", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](classPtr, fieldPtr, arg);
					}
					
				};
			}
		}
	}
}
