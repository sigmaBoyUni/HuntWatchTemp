#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Activation {
				class RemoteActivationAttribute : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Activation", "RemoteActivationAttribute", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Collections.IList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _contextProperties() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_contextProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.IList */
					void set__contextProperties(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_contextProperties");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsContextOK(BNM::IL2CPP::Il2CppObject* ctx, BNM::IL2CPP::Il2CppObject* ctor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsContextOK", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx, ctor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetPropertiesForNewContext(BNM::IL2CPP::Il2CppObject* ctor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertiesForNewContext", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctor);
					}
					
				};
			}
		}
	}
}
