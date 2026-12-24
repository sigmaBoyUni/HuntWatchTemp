#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportTransitionWarp : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportTransitionWarp", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T TransitionDuration() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TransitionDuration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_TransitionDuration(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("TransitionDuration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AnimationCurve */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T PositionLerp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PositionLerp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimationCurve */
		void set_PositionLerp(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PositionLerp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LocomotionTeleportOnEnterStateTeleporting() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocomotionTeleportOnEnterStateTeleporting", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DoWarp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoWarp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
