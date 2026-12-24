#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class EnvoyInfo : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "EnvoyInfo", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T envoySinks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("envoySinks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				void set_envoySinks(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("envoySinks");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EnvoySinks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnvoySinks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
