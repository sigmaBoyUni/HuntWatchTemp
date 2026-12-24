#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			class AudioBufferConfiguration : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Data", "AudioBufferConfiguration", BNM::Image("Meta.WitAi.dll"));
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
				
				
			};
		}
	}
}
