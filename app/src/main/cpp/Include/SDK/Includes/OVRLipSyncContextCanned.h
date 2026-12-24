#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRLipSyncContextCanned : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRLipSyncContextCanned", BNM::Image("Oculus.LipSync.dll"));
		}
		
		/* @brief Orig Type: OVRLipSyncSequence */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentSequence() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentSequence");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRLipSyncSequence */
		void set_currentSequence(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentSequence");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
