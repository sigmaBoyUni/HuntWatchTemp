#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRLipSyncSequence : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRLipSyncSequence", BNM::Image("Oculus.LipSync.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRLipSync/Frame> */
		template <typename T = void* /*GENERICTYPE*/> T entries() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("entries");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRLipSync/Frame> */
		void set_entries(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("entries");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T length() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("length");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_length(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("length");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRLipSync/Frame */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFrameAtTime(float time) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFrameAtTime", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
		}
		
	};
}
