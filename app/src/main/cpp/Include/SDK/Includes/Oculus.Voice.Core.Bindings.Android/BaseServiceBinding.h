#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Core {
			namespace Bindings {
				namespace Android {
					class BaseServiceBinding : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Oculus.Voice.Core.Bindings.Android", "BaseServiceBinding", BNM::Image("AssistantCoreSDKRuntime.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.AndroidJavaObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T binding() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binding");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.AndroidJavaObject */
						void set_binding(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("binding");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Shutdown() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
