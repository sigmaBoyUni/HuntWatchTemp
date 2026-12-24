#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Configuration {
			class WitRuntimeConfiguration : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Configuration", "WitRuntimeConfiguration", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T witConfiguration() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("witConfiguration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
				void set_witConfiguration(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("witConfiguration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T minKeepAliveVolume() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minKeepAliveVolume");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_minKeepAliveVolume(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minKeepAliveVolume");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T minKeepAliveTimeInSeconds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minKeepAliveTimeInSeconds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_minKeepAliveTimeInSeconds(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minKeepAliveTimeInSeconds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T minTranscriptionKeepAliveTimeInSeconds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minTranscriptionKeepAliveTimeInSeconds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_minTranscriptionKeepAliveTimeInSeconds(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minTranscriptionKeepAliveTimeInSeconds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T maxRecordingTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxRecordingTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_maxRecordingTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxRecordingTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T soundWakeThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundWakeThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_soundWakeThreshold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("soundWakeThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T sampleLengthInMs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sampleLengthInMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_sampleLengthInMs(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sampleLengthInMs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T micBufferLengthInSeconds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("micBufferLengthInSeconds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_micBufferLengthInSeconds(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("micBufferLengthInSeconds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T maxConcurrentRequests() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxConcurrentRequests");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_maxConcurrentRequests(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxConcurrentRequests");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T sendAudioToWit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sendAudioToWit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_sendAudioToWit(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("sendAudioToWit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Interfaces.CustomTranscriptionProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T customTranscriptionProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("customTranscriptionProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Interfaces.CustomTranscriptionProvider */
				void set_customTranscriptionProvider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("customTranscriptionProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T alwaysRecord() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("alwaysRecord");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_alwaysRecord(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("alwaysRecord");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T preferredActivationOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preferredActivationOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_preferredActivationOffset(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("preferredActivationOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T get_RecordingTimeRange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RecordingTimeRange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
