#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass77_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass77_0", BNM::Image("Oculus.AudioManager.dll"));
		}
		
		/* @brief Orig Type: OVR.SoundPriority */
		template <typename T = int> T priority() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("priority");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.SoundPriority */
		void set_priority(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("priority");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T FindFreeEmitterb__0_1(BNM::IL2CPP::Il2CppObject* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<FindFreeEmitter>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		
	};
}
