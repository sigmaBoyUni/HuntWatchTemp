#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Bindings {
			namespace Android {
				class VoiceSDKConfigBinding : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Voice.Bindings.Android", "VoiceSDKConfigBinding", BNM::Image("VoiceSDK.Runtime.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.Configuration.WitRuntimeConfiguration */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T configuration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("configuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Configuration.WitRuntimeConfiguration */
					void set_configuration(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("configuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.AndroidJavaObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ToJavaObject() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJavaObject", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
