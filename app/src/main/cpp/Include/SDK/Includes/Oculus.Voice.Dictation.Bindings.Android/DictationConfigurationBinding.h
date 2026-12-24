#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Dictation {
			namespace Bindings {
				namespace Android {
					class DictationConfigurationBinding : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Oculus.Voice.Dictation.Bindings.Android", "DictationConfigurationBinding", BNM::Image("VoiceSDK.Dictation.Runtime.dll"));
						}
						
						/* @brief Orig Type: Meta.WitAi.Configuration.WitDictationRuntimeConfiguration */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T _runtimeConfiguration() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_runtimeConfiguration");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Meta.WitAi.Configuration.WitDictationRuntimeConfiguration */
						void set__runtimeConfiguration(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_runtimeConfiguration");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Oculus.Voice.Dictation.Configuration.DictationConfiguration */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T _dictationConfiguration() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dictationConfiguration");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Oculus.Voice.Dictation.Configuration.DictationConfiguration */
						void set__dictationConfiguration(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dictationConfiguration");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T MAX_PLATFORM_SUPPORTED_RECORDING_TIME_SECONDS() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_PLATFORM_SUPPORTED_RECORDING_TIME_SECONDS");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_MAX_PLATFORM_SUPPORTED_RECORDING_TIME_SECONDS(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_PLATFORM_SUPPORTED_RECORDING_TIME_SECONDS");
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
}
