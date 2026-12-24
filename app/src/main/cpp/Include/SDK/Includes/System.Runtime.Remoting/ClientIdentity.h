#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class ClientIdentity : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "ClientIdentity", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.WeakReference */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _proxyReference() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_proxyReference");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.WeakReference */
				void set__proxyReference(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_proxyReference");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.MarshalByRefObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClientProxy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientProxy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ClientProxy(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClientProxy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Runtime.Remoting.ObjRef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateObjRef(BNM::MonoType* requestedType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateObjRef", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestedType);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_TargetUri() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetUri", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
