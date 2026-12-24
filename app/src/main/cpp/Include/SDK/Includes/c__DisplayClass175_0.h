#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass175_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass175_0", BNM::Image("PhotonVoice.dll"));
		}
		
		/* @brief Orig Type: Photon.Voice.Unity.Recorder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.Unity.Recorder */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T detectionEndedCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("detectionEndedCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Single> */
		void set_detectionEndedCallback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("detectionEndedCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T VoiceDetectorCalibrateb__0(float newThreshold) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<VoiceDetectorCalibrate>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newThreshold);
		}
		
	};
}
