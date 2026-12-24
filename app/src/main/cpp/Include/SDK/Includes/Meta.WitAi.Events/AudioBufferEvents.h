#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Events {
			class AudioBufferEvents : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Events", "AudioBufferEvents", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Events.AudioBufferEvents/OnSampleReadyEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnSampleReady() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnSampleReady");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.AudioBufferEvents/OnSampleReadyEvent */
				void set_OnSampleReady(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnSampleReady");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnMicLevelChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnMicLevelChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				void set_OnMicLevelChanged(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnMicLevelChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitByteDataEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnByteDataReady() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnByteDataReady");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitByteDataEvent */
				void set_OnByteDataReady(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnByteDataReady");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitByteDataEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnByteDataSent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnByteDataSent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitByteDataEvent */
				void set_OnByteDataSent(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnByteDataSent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
