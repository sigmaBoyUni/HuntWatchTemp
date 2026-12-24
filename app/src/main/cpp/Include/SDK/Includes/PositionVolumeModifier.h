#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PositionVolumeModifier : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PositionVolumeModifier", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: TimeOfDayDependentAudio */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioToMod() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioToMod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TimeOfDayDependentAudio */
		void set_audioToMod(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioToMod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTriggerStay(BNM::IL2CPP::Il2CppObject* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerStay", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		
	};
}
