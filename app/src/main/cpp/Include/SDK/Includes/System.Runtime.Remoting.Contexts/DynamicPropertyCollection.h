#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Contexts {
				class DynamicPropertyCollection : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Contexts", "DynamicPropertyCollection", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Collections.ArrayList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _properties() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_properties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.ArrayList */
					void set__properties(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_properties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_HasProperties() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasProperties", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RegisterDynamicProperty(BNM::IL2CPP::Il2CppObject* prop) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterDynamicProperty", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T UnregisterDynamicProperty(BNM::Structures::Mono::String* name) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterDynamicProperty", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T NotifyMessage(bool start, BNM::IL2CPP::Il2CppObject* msg, bool client_site, bool async) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyMessage", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, msg, client_site, async);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T FindProperty(BNM::Structures::Mono::String* name) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindProperty", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
					}
					
				};
			}
		}
	}
}
