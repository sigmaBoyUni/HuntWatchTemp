#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	class MixerSnapshot : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVR", "MixerSnapshot", BNM::Image("Oculus.AudioManager.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Audio.AudioMixerSnapshot */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T snapshot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("snapshot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Audio.AudioMixerSnapshot */
		void set_snapshot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("snapshot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T transitionTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("transitionTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_transitionTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("transitionTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
